#pragma GCC optimize("O3", "unroll-loops");
static const int __ = [](){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    return 0;
}();

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        for (int i = operations.size() - 1; i >= 0; --i) {
            int u = operations[i][0];
            int v = operations[i][1];

            mp[u] = mp.count(v) ? mp[v] : v;
        }

        for (int& x : nums)
            if (mp.count(x))
                x = mp[x];

        return nums;
    }
};
