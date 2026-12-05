class Solution {
public:
string resultingString(string s) {
        int i=0;
        stack<char> stk;

        while(i<s.size()){
            if(stk.empty()){
                stk.push(s[i]);
            }
            else if(stk.top()+1==s[i]||s[i]+1==stk.top()||(stk.top()=='a'&&s[i]=='z')||(s[i]=='a'&&stk.top()=='z')){
                stk.pop();

            }
            else{
                stk.push(s[i]);
            }
            i++;
        }
        string result="";
        while(!stk.empty()){
            result+=stk.top();stk.pop();
        }
        reverse(result.begin(),result.end());
        return result;
    }
};