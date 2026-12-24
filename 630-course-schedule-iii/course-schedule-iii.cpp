class Solution {
public:
    int scheduleCourse(vector<vector<int>>& v) {
        int n=v.size();
        for(int i=0; i<n; i++){
            swap(v[i][0],v[i][1]);
        }
        sort(v.begin(),v.end());
        priority_queue<int> pq;
        int sum=0;
        int cnt=0;
        for(int i=0; i<n; i++){
            sum+=v[i][1];
            pq.push(v[i][1]);
            if(sum>v[i][0]){
                sum-=pq.top();
                pq.pop();
            }else cnt++;
        }
        return cnt;
    }
};