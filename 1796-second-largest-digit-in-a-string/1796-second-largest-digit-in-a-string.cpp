class Solution {
public:
    int secondHighest(string s) {
        int ans=-1;
        int temp=-1;
        for(int i=0;i<s.length();i++){
            if(isdigit(s[i])) {
                if(s[i]-'0' > temp){
                    ans=temp;
                    temp=s[i]-'0'; 
                }
                else if(s[i]-'0'>ans && s[i]-'0' <  temp){
                    ans=s[i]-'0';
                }

            }
        }
        return ans==temp?-1:ans;
    }
};