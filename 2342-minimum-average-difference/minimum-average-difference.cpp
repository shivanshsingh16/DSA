class Solution {
public:
int minimumAverageDifference(vector<int>& nums) {
        int n =nums.size();
        long long sum=accumulate(begin(nums),end(nums),(long long)0);
        long long forward=0;
        int ans=INT_MAX;
        int answer=-1;
        for (int i = 0; i < n; i++)
        {
            int x,y,z;
            if(n-i-1==0){
                 z=((forward+nums[i])/(i+1));
            }else{
             x=(forward+nums[i])/(i+1);
             y=(sum-forward-nums[i])/(n-i-1);
             z=x-y;
            }
            forward=forward+nums[i];
            if(abs(z)<ans){
                answer=i;
            }
            if(abs(z)==0){return i;}
            ans=min(ans, abs(z));
        }
        
        return answer;
    }
};