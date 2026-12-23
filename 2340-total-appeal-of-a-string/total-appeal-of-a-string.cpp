class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        long long ans=0;
        for(auto i='a'; i<='z'; i++){
            int curr=0;
            for(int j=0; j<n; j++){
                if(s[j]==i){
                    curr=j+1;
                }
                 ans+=curr;
            }
           
        }
        return ans;
    }
};