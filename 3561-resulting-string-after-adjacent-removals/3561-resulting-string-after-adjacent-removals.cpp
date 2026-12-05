#pragma GCC optimize("O3", "unroll_loops");
static const int __ = [](){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    return 0;
}();

class Solution {
public:
    bool check(char a, char b) {
        if((a == 'a' && b == 'z') || (a == 'z' && b == 'a')) return true;
        return abs(a-b) == 1;
    }
    string resultingString(string s) {
        stack<char> stk;
        for(char ch : s) {
            if(stk.empty() || !check(stk.top(), ch)) {
                stk.push(ch);
            } else if(check(stk.top(), ch) == 1) {
                stk.pop();
            }
        }

        string ans = "";
        while(!stk.empty()) {
            ans += stk.top();
            stk.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};