class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        if(n <= 2) return 0;
        
        vector<vector<int>> down(m, vector<int>(n));
        for(int i = 1; i < m; i++) {
            for(int j = 1; j < n-1; j++) {
                if(grid[i][j] && grid[i-1][j-1] && grid[i-1][j] && grid[i-1][j+1]) {
                    down[i][j] = min({down[i-1][j-1], down[i-1][j], down[i-1][j+1]}) + 1;
                }
            }
        }

        vector<vector<int>> up(m, vector<int>(n));
        for(int i = m-2; i >= 0; i--) {
            for(int j = 1; j < n-1; j++) {
                if(grid[i][j] && grid[i+1][j-1] && grid[i+1][j] && grid[i+1][j+1]) {
                    up[i][j] = min({up[i+1][j-1], up[i+1][j], up[i+1][j+1]}) + 1;
                }
            }
        }

        int ans = 0;
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                ans += up[i][j] + down[i][j];
            }
        }

        return ans;
    }
};