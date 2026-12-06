class Solution {
    void dfs(int node, unordered_map<int,vector<int>> &mp, vector<int> &vis, vector<int> &v){
        vis[node]=1;
        v.push_back(node);
        for(auto x:mp[node]){
            if(!vis[x]){
                dfs(x,mp,vis,v);
            }
        }
    }
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> mp;
        int n=s.size();
        for(int i=0; i<pairs.size();i++){
            int a=pairs[i][0];
            int b=pairs[i][1];
            mp[a].push_back(b);
            mp[b].push_back(a);
        }
        string res=s;
        vector<int> vis(n,0);
        for(int i=0; i<n; i++){
            vector<int> v;
            if(!vis[i]){
                dfs(i,mp,vis,v);
                string t="";
                for(int j=0; j<v.size(); j++){
                    t+=s[v[j]];
                }
                sort(v.begin(),v.end());
                sort(t.begin(),t.end());
                for(int j=0; j<v.size(); j++){
                    res[v[j]]=t[j];
                }
            }
        }
        return res;
    }
};