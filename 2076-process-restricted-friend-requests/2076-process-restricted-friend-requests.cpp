#pragma GCC optimize("03", "unroll-loops");
static const int __ = [](){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    return 0;
}();
class Solution {
public:
    int f(int x, vector<int> &parents) {
        if(parents[x] == x) return x;
        return parents[x] = f(parents[x], parents);
    }
    bool uni(int x, int y, vector<int> &parents, vector<vector<int>>& mat) {
        int rootX = f(x, parents);
        int rootY = f(y, parents);
        if(rootX == rootY) return true;
        if(!mat[rootX][rootY]) return false;
        if(rootX < rootY) {
            parents[rootY] = rootX;
            for(int i = 0; i < mat.size(); i++) {
                mat[rootX][i] &= mat[rootY][i];
                mat[i][rootX] &= mat[i][rootY];
            }
        } else {
            parents[rootX] = rootY;
            for(int i = 0; i < mat.size(); i++) {
                mat[rootY][i] &= mat[rootX][i];
                mat[i][rootY] &= mat[i][rootX];
            }
        }
        return true;
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> parents(n);
        iota(parents.begin(), parents.end(), 0);

        vector<vector<int>> mat(n, vector<int>(n, 1));
        for(const auto &restriction : restrictions) {
            int u = restriction[0];
            int v = restriction[1];
            mat[u][v] = 0;
            mat[v][u] = 0;
        }

        int m = requests.size();
        vector<bool> ans(m);
        for(int i = 0; i < m; i++) {
            ans[i] = uni(requests[i][0], requests[i][1], parents, mat);
        }

        return ans;
    }
};