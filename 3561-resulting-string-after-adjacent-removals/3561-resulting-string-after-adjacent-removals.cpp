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