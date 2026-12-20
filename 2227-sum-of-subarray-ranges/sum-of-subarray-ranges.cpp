class Solution {
public:
    long long subArrayRanges(vector<int>& v) {
        int n=v.size();
        long long ans=0;;
        for(int i=0; i<n; i++){
            int mini=v[i];
            int maxi=v[i];
            for(int j=i; j<n; j++){
                mini=min(mini,v[j]);
                maxi=max(maxi,v[j]);
                ans+=maxi-mini;
            }
            // ans+=maxi-mini;
        }
        return ans;
    }
};