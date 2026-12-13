class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=0; i<n; i++){
            if(s[i]>='a'&&s[i]<='z'){
                continue;
            }
            int t=s[i]-'0';
            s[i]=s[i-1]+t;
        }
        return s;
    }
};