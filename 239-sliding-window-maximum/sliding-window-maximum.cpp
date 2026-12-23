class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        map<int,int> mp;
        vector<int> res;
        for(int i=0; i<n; i++){
            mp[nums[i]]++;
           if(i>=k-1){
            auto last = *mp.rbegin(); 
            res.push_back(last.first);
            mp[nums[i-k+1]]--;
            if (mp[nums[i-k+1]]==0){
            mp.erase(nums[i-k+1]); 
        }
           }    
        }
        return res;

    }
};