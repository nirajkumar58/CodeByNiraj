class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int,int> mp;
        mp[numbers[0]]=0;
        int n=numbers.size();
        for(int i=1; i<n; i++){
            int difference=target-numbers[i];
            if(mp.count(difference)){
                return {mp[difference]+1,i+1};
            }
            mp[numbers[i]]=i;
        }
        return {};
    }
};