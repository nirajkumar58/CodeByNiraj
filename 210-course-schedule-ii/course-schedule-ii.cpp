class Solution {
    bool dfs(int n,vector<vector<int>>& adj,stack<int> &st, vector<int> &vis,vector<int> &dfsvis){
        vis[n]=1;
        dfsvis[n]=1;
        for(auto it:adj[n]){
            if(!vis[it]){
                if(dfs(it,adj,st,vis,dfsvis))return true;
                
            }else if(dfsvis[it]){
                return true;
            }
        }
        st.push(n);
        dfsvis[n]=false;
        return false;
    }
public:
    vector<int> findOrder(int n, vector<vector<int>>& p) {
        int a=p.size();
        // int b=p[0].size();
        vector<vector<int>> adj(n);
        for(int i=0; i<a; i++){
            int c=p[i][0];
            int d=p[i][1];
            adj[d].push_back(c);
        }
        vector<int> vis(n,0);
        vector<int> dfsvis(n,0);
        stack<int> st;
        for(int i=0; i<n; i++){
            if(!vis[i]){
                if(dfs(i,adj,st,vis,dfsvis)) return {};
            }
        }
        vector<int> res;
        while(!st.empty()){
            res.push_back(st.top());
            st.pop();
        }
        return res;
    }
};