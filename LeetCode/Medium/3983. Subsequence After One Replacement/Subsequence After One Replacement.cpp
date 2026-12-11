class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        if(n == 0) return true;
        if(n > t.size()) return false;

        int p0 = 0;
        int p1 = 0;
        for(char ch : t) {
            if(ch == s[p1]) 
                p1++;

            p1 = max(p1, p0 + 1);

            if(ch == s[p0])
                p0++;
            
            if(p1 == n) 
                return true;
        }

        return false;
    }
};