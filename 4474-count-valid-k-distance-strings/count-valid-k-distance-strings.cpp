class Solution {
public:
    int countValidStrings(int n, int k) {
        long long res=1;
        int mod=1e9+7;
        int t=k;
        int i=1;
        while(t--){
            long long temp=26;
            res=(1LL)*(res*temp)%mod;
            res=res%mod;
        }
        t=n-k;
        while(t--){
            long long temp=25;
            res=(1LL)*(res*temp)%mod;
            res=res%mod;
        }

        return res;
    }
};