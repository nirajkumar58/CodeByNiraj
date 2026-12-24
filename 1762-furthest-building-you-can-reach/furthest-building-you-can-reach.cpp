class Solution {
public:
    int furthestBuilding(vector<int>& v, int b, int l) {
        int n = v.size();
        priority_queue<int> pq;
        for(int i=1; i<n; i++){
            int diff=v[i]-v[i-1];
            if(diff<=0) continue;
            b-=diff;
            pq.push(diff);
            if(b<0){
                if(l>0){
                    l--;
                    b+=pq.top();
                    pq.pop();
                }
                else return i-1;
            }
        }
        return n-1;
    }
};