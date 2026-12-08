
class Solution {
    int fnc(int i, vector<vector<int>>& items, vector<vector<int>>& dp, int budget, vector<int>& v, int& mini){
        if(budget==0) return 0;
        // i<0 isiliye kyuki i==0 ko pehle check karna hai ki usko include karsakte hai ya nhi fir uske baad hum usko mini se divide karege i==0 hone par wo usko include nhi karta
        if(i<0) return budget/mini;
        if(dp[i][budget]!=-1){
            return dp[i][budget];
        }
        int notake=fnc(i-1,items,dp,budget,v,mini);
        int take=0;

        if(items[i][1]<=budget){
            take=1+v[i]+fnc(i-1,items,dp,budget-items[i][1],v,mini);
        }
        return dp[i][budget]=max(take,notake);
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

        vector<vector<int>> dp(n,vector<int>(budget+1,-1));
        return fnc(n-1,items,dp,budget,v,mini);
    }
};
