class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        vector<vector<int>> ans;
        for(int i=0; i<n; i++){
            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }
            int j=i+1;
            int k=n-1;
            while(j<k){
                int sum=nums[i]+nums[j]+nums[k];
                if(sum>0) k--;
                else if(sum<0) j++;
                else{
                    vector<int> v={nums[i],nums[j],nums[k]};
                    ans.push_back(v);
                    while(k>i && nums[k]==nums[k-1]){
                        k--;
                    }
                    while(j<n-1 && nums[j]==nums[j+1])j++;
                    j++;
                    k--;
                }
            }
        }
        return ans;
    }
};