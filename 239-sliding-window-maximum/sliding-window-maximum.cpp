class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n=nums.size();
        multiset<int> s;
        vector<int> res;
        for(int i=0; i<n; i++){
            s.insert(nums[i]);
            if(i>=k-1){
                int last=*s.rbegin();
                res.push_back(last);
                s.erase(s.find(nums[i-k+1]));
            }
        }
        return res;
    }
};