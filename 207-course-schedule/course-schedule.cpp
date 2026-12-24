class Solution {
    bool dfs(vector<vector<int>>& v, vector<vector<int>>& adj,vector<int>& vis,vector<int>& dfsvis,int i){
        vis[i]=1;
        dfsvis[i]=1;
        for(auto it:adj[i]){
            if(!vis[it]){
                if(dfs(v,adj,vis,dfsvis,it)) return true;
            }else if(dfsvis[it]){
                return true;
            }
        }
        dfsvis[i]=0;
        return false;
    }
public:
    bool canFinish(int numCourses, vector<vector<int>>& v) {
        int n=numCourses;
        vector<vector<int>> adj(n);
        for(int i=0; i<v.size(); i++){
            int a=v[i][0];
            int b=v[i][1];
            adj[b].push_back(a);
        }
        vector<int> vis(n,0);
        vector<int> dfsvis(n,0);
        for(int i=0; i<n; i++){
            if(!vis[i]){
                if(dfs(v,adj,vis,dfsvis,i)) return false;
            }
        }
        return true;
    }
};