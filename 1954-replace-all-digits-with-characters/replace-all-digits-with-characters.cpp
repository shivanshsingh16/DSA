class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 0; i < s.size(); i++) {
            if(s[i]>='0'&&s[i]<='9'){
                int x=s[i]-'0';
                s[i]=s[i-1]+x;
            }
        }
        return s;
    }
};