class Solution {
public:
    int minimumBuckets(string v) {
        int n=v.size();
        int res=0;
        string t=v;
        for(int i=0; i<n; i++){
            if(v[i]=='.') continue;
            if(i+1<n && v[i]=='H' && v[i+1]=='.'){
                if((i-1>=0 && t[i-1]!='c')|| i==0) res++,t[i+1]='c';
                // cout<<"Ho"<<endl;
            }else if( i-1>=0 && v[i-1]=='.' && v[i]=='H'){
                if(t[i-1]!='c') res++,t[i-1]='c';
                // cout<<"o"<<endl;
            }else return -1;
        }
        return res;
    }
};