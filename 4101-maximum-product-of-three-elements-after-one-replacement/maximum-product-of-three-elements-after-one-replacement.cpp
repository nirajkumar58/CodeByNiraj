class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int cnt=0;
        vector<int> temp;
        for(int i=0; i<nums.size(); i++){
            temp.push_back(abs(nums[i]));
        }
        sort(temp.rbegin(),temp.rend());
        vector<int> t;
        t.push_back(temp[0]);
        t.push_back(temp[1]);
        t.push_back(temp[2]);
        int n=t.size();
        for(int i=0; i<n; i++){
            if(t[i]==0){
                cnt++;
            }
        }
        if(cnt>1){
            return 0;
        }
        int mini=INT_MAX;
        long long p=1;
        for(int i=0; i<n; i++){
            mini=min(mini,abs(t[i]));
            if(t[i]==0){
                continue;
            }
            p*=(1ll)*abs(t[i]);
        }
        if(mini==0) return abs(p)*100000LL;
         else return abs(p/mini)*100000LL;

    }
};