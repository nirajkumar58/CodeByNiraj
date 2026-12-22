class Solution {
public:
    long long get(long long x, vector<vector<int>>& v, 
                  vector<long long>& pref, vector<long long>& st) {

        int idx = upper_bound(st.begin(), st.end(), x) - st.begin() - 1;

        if(idx < 0) return 0;

        long long cnt = min(x, 1LL * v[idx][1]) - v[idx][0] + 1;

        return pref[idx] + cnt * v[idx][2];
    }

    long long maximumCoins(vector<vector<int>>& coins, int k) {
        vector<vector<int>> v = coins;
        vector<long long> pref, st;

        sort(v.begin(), v.end());

        pref.push_back(0);

        for(int i = 0; i < v.size(); i++) {
            st.push_back(v[i][0]);

            long long cnt = 1LL * (v[i][1] - v[i][0] + 1) * v[i][2];

            pref.push_back(pref.back() + cnt);
        }

        long long ans = 0;

        for(int i = 0; i < v.size(); i++) {
            long long l = v[i][0];
            long long r = v[i][1];

            ans = max(ans, get(l + k - 1, v, pref, st) - 
                          get(l - 1, v, pref, st));

            ans = max(ans, get(r, v, pref, st) - 
                          get(r - k, v, pref, st));
        }

        return ans;
    }
};