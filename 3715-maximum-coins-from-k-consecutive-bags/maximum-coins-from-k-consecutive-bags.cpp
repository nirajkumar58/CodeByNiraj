#include <bits/stdc++.h>
class Solution {
public:
    long long maximumCoins(vector<vector<int>>& coins, int k) {
        int n=coins.size();
        sort(coins.begin(),coins.end());
        vector<long long> prefix(n+1,0);
        vector<int> start(n),ends(n);

        for(int i=0; i<n; i++){
            start[i]=coins[i][0];
            ends[i]=coins[i][1];
            prefix[i+1]=prefix[i]+1LL*(coins[i][1]-coins[i][0]+1)*coins[i][2];
        }
        long long ans=0;
        for(int i=0;i<n; i++){
            long long curr=0;
            int s=coins[i][0], target=s+k-1;
            int j=lower_bound(ends.begin(),ends.end(),target)-ends.begin();
            curr=prefix[j]-prefix[i];
            if(j<n) curr+=max(0LL,1LL*target-coins[j][0]+1)*coins[j][2];
            ans=max(ans,curr);
        }
        for(int i=0; i<n; i++){
            long long curr=0;
            long long s=coins[i][1], target=s-k+1;
            int j=lower_bound(start.begin(),start.end(),target)-start.begin();
            curr=prefix[i+1]-prefix[j];
            if(j>0)  curr+=max(0LL,1LL*coins[j-1][1]-target+1)*coins[j-1][2];
            ans=max(ans,curr);
        }
        return ans;
    }
};