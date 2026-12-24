class Solution {
    void dfs(vector<int> &vis, vector<vector<int>> &adj, int i){
        vis[i]=1;
        for(auto it:adj[i]){
            if(!vis[it]) dfs(vis,adj,it);
        }
    }
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        // vector<vector<int>> adj(m);
        int m=isConnected.size();
         vector<vector<int>> adj(m);
        int n=isConnected[0].size();
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(isConnected[i][j]==1){
                    adj[i].push_back(j);
                }
            }
        }
        int cnt=0;
        vector<int> vis(m,0);
        for(int i=0; i<m; i++){
            if(!vis[i]){
                dfs(vis,adj,i);
                cnt++;
            }
        }
        return cnt;
    }
};