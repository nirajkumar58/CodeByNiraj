class Solution {
public:
    bool isPrefixString(string s, vector<string>& v) {
        int n=v.size();
        int j=0;
        for(int i=0; i<n; i++){
            for(int k=0; k<v[i].size(); k++){
                if(v[i][k]==s[j]){
                    j++;
                }else return false;
            }
            if(j==s.size()) return true;
        }
        return false;
    }
};