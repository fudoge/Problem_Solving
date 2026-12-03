#pragma GCC optimize("O3", "unroll-loops");
static const int __ = [](){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    return 0;
}();

class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        vector<int> gid = group;
        for(int &g : gid) if(g == -1) g = m++;

        vector<int> ind_item(n, 0);
        vector<int> ind_group(m, 0);
        vector<vector<int>> adj(n);
        vector<vector<int>> group_wise(m);

        for(int i = 0; i < n; i++) {
            group_wise[gid[i]].push_back(i);
            ind_item[i] = beforeItems[i].size();

            for(int from : beforeItems[i]) {
                adj[from].push_back(i);

                if(gid[i] != gid[from]) {
                    ind_group[gid[i]]++;
                }
            }
        }

        deque<int> dq;
        auto activate = [&](int g) {
            for(int x : group_wise[g]) if(ind_item[x] == 0) dq.push_back(x);
        };
        for(int g = 0; g < m; g++) if(ind_group[g] == 0) activate(g);

        vector<int> ans;
        ans.reserve(n);
        while(!dq.empty()) {
            int curr = dq.front();
            dq.pop_front();
            ans.push_back(curr);

            for(int next : adj[curr]) {
                ind_item[next]--;

                if(gid[next] == gid[curr]) {
                    // same group first
                    if(ind_item[next] == 0) {
                        dq.push_front(next);
                    }
                } else {
                    if(--ind_group[gid[next]] == 0) {
                        activate(gid[next]);
                    }
                }
            }
        }

        if(ans.size() != n) return {};
        return ans;
    }
};