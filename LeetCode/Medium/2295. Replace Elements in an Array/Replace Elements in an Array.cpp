class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for(int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        for(const auto &op : operations) {
            int u = op[0];
            int v = op[1];

            int idx = mp[u];
            mp[u] = -1;
            mp[v] = idx;
            nums[idx] = v;
        }

        return nums;
    }
};