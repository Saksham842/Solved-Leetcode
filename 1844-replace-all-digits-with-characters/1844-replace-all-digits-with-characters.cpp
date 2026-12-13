class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<s.length();i+=2){
            char ch=s[i];
            int dg=s[i+1]-'0';
            s[i+1]=ch+dg;
        }
        return s;
    }
};