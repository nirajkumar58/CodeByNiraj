class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        int temp=0;
        int maxi=nums[0];
        for(int i=0; i<n-1; i++){
            maxi=max(maxi,nums[i]+i);
            if(i==temp){
                temp=maxi;
                cnt++;
            }
            if(maxi==i) return false;
        }
        return true;
    }
};