class Solution {
public:
bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> maping;
        for (auto &it:mappings)
        {
            if (maping.find(it[0])==maping.end())
            {
                unordered_set<char> st;
                st.insert(it[1]);
                maping[it[0]]=st;
            }
            else{
                unordered_set<char> st =maping[it[0]];
                st.insert(it[1]);
                maping[it[0]]=st;
            }
            
        }
        
        int m =s.size();
        int n = sub.size();
        for (int i = 0; i <=m-n; i++)
        {
            bool flag=true;
            for (int j = 0; j<sub.size(); j++)
            {
                char n1=s[j+i];
                char n2=sub[j];
                if(s[j+i]==sub[j]){
                }

                else{
                    if(maping[n2].count(n1)==0){
                        flag=false;
                        break;
                    }
                }
            }
            if(flag==true){return true;}
            
        }
        return false;
        
    }
};