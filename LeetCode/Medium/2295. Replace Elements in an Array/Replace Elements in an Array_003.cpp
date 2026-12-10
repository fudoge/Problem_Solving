#pragma GCC optimize("O3", "unroll-loops");
static const int __ = [](){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    return 0;
}();
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for(int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        for(const auto &op : operations) {
            int idx = mp[op[0]];
            mp.erase(op[0]);
            mp[op[1]] = idx;
            nums[idx] = op[1];
        }

        return nums;
    }
};