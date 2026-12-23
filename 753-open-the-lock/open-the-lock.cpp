class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string> dead(deadends.begin(),deadends.end());
        unordered_set<string> vis;
        queue<pair<string,int>> q;
        if(dead.count("0000")) return -1;
        q.push({"0000",0});
        vis.insert("0000");
        while(!q.empty()){
            string s=q.front().first;
            int steps=q.front().second;
            q.pop();
            if(s==target) return steps;
            for(int i=0; i<4; i++){
                for(int j=-1; j<=1; j+=2){
                    string temp=s;
                     temp[i] = s[i]+j;
                    if(temp[i]>'9') temp[i]='0';
                    if(temp[i]<'0') temp[i]='9';
                    if(!dead.count(temp)&&!vis.count(temp)){
                        q.push({temp,steps+1});
                        vis.insert(temp);
                    }
                }
            }
        }
        return -1;

    }
};