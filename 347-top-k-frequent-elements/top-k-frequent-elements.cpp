class Solution {
    // static bool cmp(int &a, int &b){

    // }
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> mp;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
        }
        vector<pair<int,int>> v;
        for(auto [ka,va]:mp){
            v.push_back({va,ka});
        }
        sort(v.rbegin(),v.rend());
        vector<int> ans;
        for(int i=0; i<k; i++){
            ans.push_back(v[i].second);
        }
        return ans;
    }
};