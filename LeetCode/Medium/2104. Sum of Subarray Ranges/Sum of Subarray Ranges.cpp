using ll = long long;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        ll ans = 0;
        for(int i = 0; i < n; i++) {
            int mx = nums[i], mn = nums[i];
            for(int j = i+1; j < n; j++) {
                mx = max(mx, nums[j]);
                mn = min(mn, nums[j]);

                ans += abs(mx - mn);
            }
        }

        return ans;
    }
};