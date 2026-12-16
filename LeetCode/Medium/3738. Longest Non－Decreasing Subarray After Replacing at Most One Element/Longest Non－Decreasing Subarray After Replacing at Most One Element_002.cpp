#pragma GCC optimize("O3", "unroll-loops");
static const int __ = [](){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    return 0;
}();

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n), suff(n);
        int maxPref = 1, maxSuff = 1;
        pref[0] = 1;
        for(int i = 1; i < n; i++) {
            pref[i] = nums[i] >= nums[i-1] ? pref[i-1] + 1 : 1;
            maxPref = max(maxPref, pref[i]);
        }
        suff[n-1] = 1;
        for(int i = n-2; i >= 0; i--) {
            suff[i] = nums[i] <= nums[i+1] ? suff[i+1] + 1 : 1;
            maxSuff = max(maxSuff, suff[i]);
        }

        int ans = max(maxPref, maxSuff);
        for(int i = 0; i < n; i++) {
            if(i-1 >= 0) ans = max(ans, pref[i-1] + 1);
            if(i+1 < n) ans = max(ans, suff[i+1] + 1);
            if(i-1 >= 0 && i+1 < n && nums[i-1] <= nums[i+1]) {
                ans = max(ans, pref[i-1] + suff[i+1] + 1);
            }
        }

        return ans;
    }
};