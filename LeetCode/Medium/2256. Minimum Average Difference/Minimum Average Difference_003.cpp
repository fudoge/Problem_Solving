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
        ll lp = 0;
        ll rp = accumulate(nums.begin(), nums.end(), 0LL);

        int ans = -1;
        ll min_avg_diff = LLONG_MAX;
        for(int i = 0; i < n; i++) {
            lp += nums[i];
            rp -= nums[i];
            ll l = lp / (i+1);
            ll r = i == n-1? 0 : rp / (n-i-1);
            ll diff = abs(l - r);
            if(diff < min_avg_diff) {
                ans = i;
                min_avg_diff = diff;
            }
        }

        return ans;
    }
};