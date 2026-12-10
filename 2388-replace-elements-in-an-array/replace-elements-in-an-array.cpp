class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& o) {
        int n=nums.size();
        int m=o.size();
        unordered_map<int,int> mp;
        for(int i=0; i<n; i++){
            mp[nums[i]]=i;
        }
        for(int i=0; i<m; i++){
            int j=mp[o[i][0]];
            nums[j]=o[i][1];
            mp.erase(o[i][0]);
            mp[nums[j]]=j;
        }
        return nums;
    }
};