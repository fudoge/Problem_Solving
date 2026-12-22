class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> vec(26);
        for(char ch : s) {
            vec[ch-'a']++;
        }

        sort(vec.begin(), vec.end());
        int ans = 0;
        for(int i = 0; i < 26-k; i++) {
            ans += vec[i];
        }

        return ans;
    }
};