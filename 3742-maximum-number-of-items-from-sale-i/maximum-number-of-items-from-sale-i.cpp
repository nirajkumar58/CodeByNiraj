class Solution {
    int fnc(vector<vector<int>> &dp,vector<vector<int>>& items, int budget,int n,vector<int> &v,int &mini){
        if(budget==0) return 0;
        if(n==0) return budget/mini;
        if(dp[n][budget]!=-1){
            return dp[n][budget];
        }
        int take=0;
        int notake=fnc(dp,items,budget, n-1,v,mini);
        if(items[n-1][1]<=budget){
            take=1+v[n-1]+fnc(dp,items,budget-items[n-1][1], n-1,v,mini);
        }
        return dp[n][budget]=max(take,notake);

    }
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n=items.size();
        vector<int> v(n,0);
        int mini=INT_MAX;
        for(int i=0; i<n; i++){
            mini=min(mini,items[i][1]);
            int copy=0;
            for(int j=0; j<n; j++){
                if(i==j) continue;
                if(items[j][0]%items[i][0]==0){
                    copy++;
                }
            }
            v[i]=copy;
        }

        vector<vector<int>> dp(n+1,vector<int>(budget+1,-1));
        return fnc(dp,items,budget,n,v,mini);
    }
};