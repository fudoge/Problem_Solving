#pragma GCC optimize("O3", "unroll-loops");
static const int __ = [](){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    return 0;
}();
using ll = long long;

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<ll> pref(n);
        pref[0] = nums[0];
        for(int i = 1; i < n; i++) {
            pref[i] = pref[i-1] + nums[i];
        }

        int ans = -1;
        ll min_avg_diff = LLONG_MAX;
        for(int i = 0; i < n; i++) {
            ll left = pref[i] / (i+1);
            ll right = i == n-1? 0 : (pref[n-1] - pref[i]) / (n-i-1);
            ll diff = abs(left - right);
            if(diff < min_avg_diff) {
                ans = i;
                min_avg_diff = diff;
            }
        }

        return ans;
    }
};