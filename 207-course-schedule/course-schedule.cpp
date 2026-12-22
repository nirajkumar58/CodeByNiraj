class Solution {
public:
    bool topo(int node, vector<int>& vis, vector<int>& dfsv, vector<vector<int>>& adj) {
        vis[node]=true;
        dfsv[node]=true;

        for(auto j:adj[node]){
            if(!vis[j]){
                if(topo(j,vis,dfsv,adj)){
                    return true;
                }
            }
            else if(dfsv[j]){
                return true;
            }
        }

        dfsv[node]=false;
        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = prerequisites.size();
        vector<vector<int>> adj(numCourses);

        for(int i=0;i<n;i++){
            int u = prerequisites[i][0];
            int v = prerequisites[i][1];
            adj[u].push_back(v);
        }

        vector<int> vis(numCourses,0);
        vector<int> dfsv(numCourses,0);

        for(int i=0; i<numCourses; i++){
            if(!vis[i]){
                if(topo(i,vis,dfsv,adj)){
                    return false;
                }
            }
        }

        return true;
    }
};