class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        int n=s.size();
        int i=0;
        while(i<n){
            st.push(s[i]);
            i++;
            if(st.size()>1){
                char a=st.top();
                st.pop();
                char b=st.top();
                st.pop();
                int d=abs(a-b);
                if((a=='z' && b=='a')|| (a=='a' &&b=='z')) d=1;
                // if(a==b){
                //     break;
                // }
                // else
                 if(d!=1){
                    st.push(b);
                    st.push(a);
                }
            }
        }
        while(i<n){
            st.push(s[i]);
            i++;
        }
        string res="";
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};