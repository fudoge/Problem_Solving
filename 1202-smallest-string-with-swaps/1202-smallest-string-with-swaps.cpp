class Solution {
public:
    int f(int x, vector<int>& parents) {
        if(parents[x] == -1) return x;
        return parents[x] = f(parents[x], parents);
    }
    void uni(int x, int y, vector<int> &parents) {
        int rootX = f(x, parents);
        int rootY = f(y, parents);
        if(rootX == rootY) return;

        if(rootX < rootY) {
            parents[rootY] = rootX;
        } else {
            parents[rootX] = rootY;
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        vector<int> parents(n, -1);
        for(const auto &pair : pairs) {
            uni(pair[0], pair[1], parents);
        }

        vector<vector<char>> strs(n);
        for(int i = 0; i < n; i++) {
            int root = f(i, parents);
            strs[root].emplace_back(s[i]);
        }
        for(auto &str : strs) {
            sort(str.begin(), str.end());
        }
        vector<int> nxt(n, 0);

        string ans = "";
        for(int i = 0; i < n; i++) {
            int root = f(i, parents);
            ans += strs[root][nxt[root]];
            nxt[root]++;
        }

        return ans;
    }
};