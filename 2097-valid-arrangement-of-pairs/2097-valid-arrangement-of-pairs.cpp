class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indegree;
        unordered_map<int, int> outdegree;

        for (const auto& pair : pairs) {
            int u = pair[0], v = pair[1];
            adj[u].push_back(v);
            outdegree[u]++;
            indegree[v]++;
        }

        int start = pairs[0][0];
        for (const auto& node : adj) {
            if (outdegree[node.first] - indegree[node.first] == 1) {
                start = node.first;
                break;
            }
        }

        vector<int> path;
        stack<int> stk;
        stk.push(start);

        while (!stk.empty()) {
            int curr = stk.top();
            if (!adj[curr].empty()) {
                stk.push(adj[curr].back());
                adj[curr].pop_back();
            } else {
                path.push_back(curr);
                stk.pop();
            }
        }

        vector<vector<int>> ans;
        for (int i = path.size() - 1; i > 0; --i) {
            ans.push_back({path[i], path[i - 1]});
        }

        return ans;
    }
};