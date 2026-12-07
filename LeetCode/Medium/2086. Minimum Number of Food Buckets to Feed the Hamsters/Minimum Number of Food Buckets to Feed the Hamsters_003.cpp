#pragma GCC optimize("O3", "unroll-loops");
static const int __ = [](){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    return 0;
}();
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<int> ind(n);
        int ans = n;
        for(int i = 0; i < n; i++) {
            if(hamsters[i] == 'H') {
                if(i > 0 && hamsters[i-1] == '.') {
                    ind[i]++; 
                }
                if(i < n-1 && hamsters[i+1] == '.') {
                    ind[i]++;
                }
                if(ind[i] == 0) return -1;
                ans--;
            }
        }

        for(int i = 0; i < n; i++) {
            bool left = false;
            bool right = false;
            if(hamsters[i] == '.') {
                if(i > 0 && hamsters[i-1] == 'H') left = true;
                if(i < n-1 && hamsters[i+1] == 'H') right = true;

                if(left && right && ind[i-1] >= 2 && ind[i+1] >= 2) {
                    ind[i-1]--;
                    ind[i+1]--;
                    ans--;
                } else if(left && ind[i-1] >= 2 && !(right && (ind[i+1] == 1))) {
                    ind[i-1]--;
                    ans--;
                } else if(right && ind[i+1] >= 2 && !(left && (ind[i-1] == 1))) {
                    ind[i+1]--;
                    ans--;
                } else if (!left && !right) {
                    ans--;
                }
            }
        }

        return ans;
    }
};