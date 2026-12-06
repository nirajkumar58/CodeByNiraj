class Solution {
    long long fnc(long long x, long long a, long long b, long long c) {
        long long ab=lcm(a,b);
        long long bc=lcm(b,c);
        long long ac=lcm(a,c);
        long long abc=lcm(ab,c);

        return x/a + x/b + x/c
             - x/ab - x/bc - x/ac
             + x/abc;
    }
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long l=1,r=2*1e9;
        int res=0;
        int d=lcm(a,b);
        d=lcm(d,c);
        while(l<=r){
            cout<<"hi"<<endl;
            long long mid=l+(r-l)/2;
            long long t=fnc(mid,a,b,c);
            if(t>=n){
                res=mid;
                r=mid-1;
            }else {
                l=mid+1;
            }
        }
            return res;
    
    }
};