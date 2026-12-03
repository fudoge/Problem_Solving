class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        vector<int> ind_item(n, 0);
        vector<int> ind_group(m, 0);
        vector<vector<int>> adj(n);
        vector<vector<int>> group_wise(m);

        for(int i = 0; i < n; i++) {
            ind_item[i] = beforeItems[i].size();
            if(group[i] != -1) group_wise[group[i]].push_back(i);
            for(int j = 0; j < beforeItems[i].size(); j++) {
                int from = beforeItems[i][j];
                adj[from].push_back(i);
                if(group[i] != group[from] && group[i] != -1) {
                    ind_group[group[i]]++;
                }
            }
        }

        vector<int> init;
        for(int i = 0; i < n; i++) {
            if(ind_item[i] == 0 && (group[i] == -1 || ind_group[group[i]] == 0)) {
                init.push_back(i);
            }
        }
        sort(init.begin(), init.end(), [&](const auto &a, const auto &b){
            return group[a] < group[b];
        });
        deque<int> dq;
        for(int i : init) dq.push_back(i);

        vector<int> ans;
        while(!dq.empty()) {
            int curr = dq.front();
            dq.pop_front();
            ans.push_back(curr);

            for(int next : adj[curr]) {
                ind_item[next]--;
                if(group[next] != -1 && group[next] != group[curr]) ind_group[group[next]]--;
                if(ind_item[next] == 0 && group[next] != -1 && group[next] == group[curr]) {
                    dq.push_front(next);
                } else if(group[next] != -1 && group[next] != group[curr] && ind_group[group[next]] == 0) {
                    for(int x : group_wise[group[next]]) if(ind_item[x] == 0) dq.push_back(x);
                } else if(group[next] == -1 && ind_item[next] == 0) {
                    dq.push_back(next);
                }
            }
        }

        if(ans.size() != n) return {};
        return ans;
    }
};