class Solution {
public:
    vector<vector<int>> v;
    vector<long long> pref, starts;

    long long get(long long x) {
        int idx = upper_bound(starts.begin(), starts.end(), x) - starts.begin() - 1;

        if(idx < 0) return 0;

        long long ans = pref[idx];

        long long cnt = min(x, 1LL * v[idx][1]) - v[idx][0] + 1;

        ans += cnt * v[idx][2];

        return ans;
    }

    long long maximumCoins(vector<vector<int>>& coins, int k) {
        sort(coins.begin(), coins.end());

        v = coins;
        pref.clear();
        starts.clear();

        pref.push_back(0);

        for(auto a : v) {
            starts.push_back(a[0]);

            long long cnt = 1LL * (a[1] - a[0] + 1) * a[2];

            pref.push_back(pref.back() + cnt);
        }

        long long ans = 0;

        for(auto a : v) {
            long long l = a[0];
            long long r = a[1];

            ans = max(ans, get(l + k - 1) - get(l - 1));

            ans = max(ans, get(r) - get(r - k));
        }

        return ans;
    }
};