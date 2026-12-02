class Solution {
public:
int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st;
        for (int &it:nums)
        {st.insert(it);
        }
        
         int answer=0;
         int real_answer=0;
        for (auto &it:st)
        {
            if (st.find(it-1)==st.end())
            {
                answer=0;
                int x=it;
                while(st.find(x)!=st.end()){
                    x++;
                    answer++;
                }
                real_answer=max(real_answer,answer);

            }
            
        }
        return real_answer;
        

    }
};