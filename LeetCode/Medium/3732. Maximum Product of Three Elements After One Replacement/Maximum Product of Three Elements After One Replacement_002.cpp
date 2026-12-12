class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int m1 = 0; 
        int m2 = 0; 

        for(int num : nums) {
            if(abs(num) >= abs(m1)) {
                m2 = m1;
                m1 = num;
            } else if(abs(num) >= abs(m2)) {
                m2 = num;
            }
        }

        int m3 = 1e5 * (m1 < 0? -1:1) * (m2 < 0? -1:1);

        return 1LL * m1 * m2 * m3; 
    }
};