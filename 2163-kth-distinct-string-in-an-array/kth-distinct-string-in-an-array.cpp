class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int c=0;
        int n=arr.size();
        for(int i=0; i<n; i++){
            int cnt=0;
            bool check=false;
            for(int j=0; j<n; j++){
                if(arr[i]==arr[j]){
                    cnt++;
                }if(cnt>1) {
                    check=true;
                    break;
                }
            }
            if(!check)c++;
            if(c==k) return arr[i];
        }
        return "";
    }
};