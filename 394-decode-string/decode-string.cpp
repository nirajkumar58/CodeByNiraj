class Solution {
public:
    string decodeString(string s) {
        stack<string> st;
        stack<int> num;

        string curr="";
        int n=s.size();

        for(int i=0;i<n;i++){
            if(isdigit(s[i])){
                int h=0;
                while(i<n && isdigit(s[i])){
                    h=h*10+s[i]-'0';
                    i++;
                }
                i--;
                num.push(h);
            }
            else if(s[i]=='['){
                st.push(curr);
                curr="";
            }
            else if(s[i]==']'){
                int c=num.top();
                num.pop();

                string temp=curr;
                curr=st.top();
                st.pop();

                while(c--){
                    curr+=temp;
                }
            }
            else{
                curr+=s[i];
            }
        }

        return curr;
    }
};