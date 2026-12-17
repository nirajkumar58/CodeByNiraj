class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;
        vector<int> l(n,1),r(n,1);
        l[0]=1;
        if(n>1) l[1]=2;
        for(int i=2;i<n;i++){
            if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2]) l[i]=l[i-1]+1;
            else l[i]=2;
        }
        r[n-1]=1;
        if(n>1) r[n-2]=2;
        for(int i=n-3;i>=0;i--){
            if(nums[i+1]-nums[i]==nums[i+2]-nums[i+1]) r[i]=r[i+1]+1;
            else r[i]=2;
        }
        int ans=0;
        for(int i=0;i<n;i++) ans=max(ans,l[i]);
        ans=max(ans,r[1]+1);
        ans=max(ans,l[n-2]+1);
        for(int i=1;i<=n-2;i++){
            ans=max(ans,l[i-1]+1);
            ans=max(ans,r[i+1]+1);
            int left=l[i-1], right=r[i+1];
            if(left>=2){
                int dl=nums[i-1]-nums[i-2];
                if(nums[i+1]-nums[i-1]==2*dl) ans=max(ans,left+2);
            }
            if(right>=2){
                int dr=nums[i+2]-nums[i+1];
                if(nums[i+1]-nums[i-1]==2*dr) ans=max(ans,right+2);
            }
            if(left>=2 && right>=2){
                int dl=nums[i-1]-nums[i-2];
                int dr=nums[i+2]-nums[i+1];
                if(dl==dr && nums[i+1]-nums[i-1]==2*dl) ans=max(ans,left+1+right);
            }
            if((nums[i+1]-nums[i-1])%2==0) ans=max(ans,3);
        }
        return min(ans,n);
    }
};