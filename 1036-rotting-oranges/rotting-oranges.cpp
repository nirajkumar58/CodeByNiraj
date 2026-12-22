class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int time=0,one=0;
        vector<vector<int>> vis(n,vector<int>(m,0));
        queue<pair<pair<int,int>,int>> q;
        // int one=0;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j]==2){
                    q.push({{i,j},time});
                    vis[i][j]=2;
                    // one++;"?"
                }
                if(grid[i][j]==1) one++;
            }
        }
        vector<int> dr={-1,1,0,0};
        vector<int> dc={0,0,1,-1};
        int count=0;
        while(!q.empty()){
            int r=q.front().first.first;
            int c=q.front().first.second;
            int t=q.front().second;
            q.pop();
            time=max(t,time);
            for(int i=0; i<4; i++){
                int ar=r+dr[i];
                int ac=c+dc[i];
                if(ar>=0 && ar<n && ac>=0 && ac<m&& vis[ar][ac]==0 && grid[ar][ac]==1){
                    q.push({{ar,ac},t+1});
                    vis[ar][ac]=2;
                    count++;
                }
            }
        }
        if(one!=count) return -1;
        return time;
    }
};