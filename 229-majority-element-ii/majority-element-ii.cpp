class Solution {
public:
vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> mpp;
        for (int i = 0; i < nums.size(); i++)
        {
            mpp[nums[i]]++;
        }
        vector<int> answer;
        int check=((int)nums.size()/3)+1;
        for(auto &it:mpp){
            if(it.second>=check){
                answer.push_back(it.first);
            }
        }
        return answer;
        
    }
};