class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> pref(n, 2), suff(n, 2);
        pref[0] = 1;
        suff[n-1] = 1;

        for(int i = 2; i < n; i++) {
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) {
                pref[i] = pref[i-1] + 1;
            }
        }

        for(int i = n-3; i >= 0; i--) {
            if(nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) {
                suff[i] = suff[i+1] + 1;
            }
        }

        int ans = 2;
        for(int i = 0; i < n; i++) {
            if(i > 0) {
                ans = max(ans, pref[i-1] + 1);
            }
            if(i < n-1) {
                ans = max(ans, suff[i+1] + 1);
            }
            if(i == 0 || i == n-1) continue;

            int gap = nums[i+1] - nums[i-1];
            if(gap%2 != 0) continue;
            int d = gap/2;
            int l = 1, r = 1;

            if(i >= 2 && nums[i-1] - nums[i-2] == d) {
                l = pref[i-1];
            }
            if(i+2 < n && nums[i+2] - nums[i+1] == d) {
                r = suff[i+1];
            }

            ans = max(ans, l + 1 + r);
        }

        return ans;
    }
};