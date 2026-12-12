class Solution {
public:
long long maxProduct(vector<int>& nums) {
        vector<int> testing;
        int n =nums.size();
        for(int i=0;i<nums.size();i++){
            testing.push_back(abs(nums[i]));
        }
        sort(testing.begin(),testing.end());
        int n1=testing[n-3],n2=testing[n-2],n3=testing[n-1];
        if(n1==0&&n2==0){
            return 0;
        }
        return (long long)100000*n2*n3;
    }
};