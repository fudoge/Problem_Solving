#pragma GCC optimize("O3", "unroll-loops");
static const int __ = [](){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    return 0;
}();

class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n));
        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(land[i][j] && !visited[i][j]) {
                    int bottom = i;
                    while(bottom < m && land[bottom][j]) bottom++;
                    int right = j;
                    while(right < n && land[i][right]) right++;

                    for(int r = i; r < bottom; r++) {
                        for(int c = j; c < right; c++) {
                            visited[r][c] = true;
                        }
                    }

                    ans.push_back({i, j, bottom-1, right-1});
                }
            }
        }

        return ans;
    }
};
