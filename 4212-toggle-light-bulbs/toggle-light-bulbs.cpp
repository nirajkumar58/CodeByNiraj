class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       map<int,bool> mp;
       int n=bulbs.size();
       for(int i=0; i<n; i++){
        mp[bulbs[i]]=false;
       }
       for(int i=0; i<n; i++){
        mp[bulbs[i]]=!mp[bulbs[i]];
       }
       vector<int> ans;
       for(auto [ka,va]:mp){
        if(va==true) ans.push_back(ka);
       }
       return ans;
    }
};