class Solution {
    int fnc(vector<vector<int>> &dp, vector<int> & nums,vector<bool>& prime,int prev, int idx ){
        if(idx<0) return 0;
        if(dp[idx][prev+1]!=-1) return dp[idx][prev+1];
        int len = fnc(dp,nums,prime,prev,idx-1);
        int diff=0;
        if(prev!=-1)
        diff=abs(nums[prev]-nums[idx]);
        if(prev==-1||prime[diff]==true) len=max(len,1+fnc(dp,nums,prime,idx,idx-1));
        return dp[idx][prev+1]=len;
    }
public:
    int longestGoodSubsequence(vector<int>& nums) {
        // map<int,int> mp;
        int maxi=*max_element(nums.begin(),nums.end());
        vector<bool> prime(maxi+1, true);
        prime[0] = prime[1] = false;
        for(int i=2; i*i<=maxi; i++){
            if(prime[i]) {
                for(int j=i*i; j<=maxi; j+=i){
                    prime[j] = false;
                }
            }
        }

//         for(int i=2; i<=maxi; i++){
//             if(prime[i]) mp[i]++;
// }
        int n=nums.size();
        vector<vector<int>> dp(n,vector<int>(n+1,-1));
        int res=fnc(dp,nums,prime,-1,n-1);
        return res;
    }
};