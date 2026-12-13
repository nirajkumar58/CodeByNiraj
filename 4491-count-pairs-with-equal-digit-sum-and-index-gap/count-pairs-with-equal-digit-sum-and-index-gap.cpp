class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        vector<int> v;
        int n=nums.size();
        for(int i=0; i<n; i++){
            int sum=0;
            int t=nums[i];
            while(t>0){
                sum+=t%10;
                t=t/10;
            }
            v.push_back(sum);
        }
        // unordered_map<int,int> mp;
        // for(int i=0;i<n; i++){
        //     if(!mp.count(v[i])){
        //         mp[v[i]]=i;
        //     }
        // }
        // unordered_map<int,int> mp2;
        // for(int i=n-1;i>=0; i--){
        //     if(!mp2.count(v[i])){
        //         mp2[v[i]]=i;
        //     }
        // }
        if(n==1) return 0;
        // if(n==d) return 0;
        long long cnt=0;
        unordered_map<int, long long> mp;
        for(int i=0; i<n; i++){
            int j=i-max(d,1);
            if(j>=0){
                mp[v[j]]++;
            }
            cnt+=mp[v[i]];
        }
        return cnt;
    }
};