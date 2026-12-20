using ll = long long;

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        return contrib(nums, true) - contrib(nums, false);
    }

    long long contrib(vector<int>& nums, bool isMax) {
        int n = nums.size();
        stack<int> stk;
        long long sum = 0;
        
        for(int i = 0; i <= n; i++) {
            while(!stk.empty()) {
                int j = stk.top();

                if(i < n){
                    if(isMax && nums[j] > nums[i]) {
                        break;
                    }
                    if(!isMax && nums[j] < nums[i]) {
                        break;
                    }
                }

                stk.pop();
                int left = -1;
                if(!stk.empty()) {
                    left = stk.top();
                }

                sum += 1LL * nums[j] * (j - left) * (i - j);
            }

            if(i < n){
                stk.push(i);
            }
        }

        return sum;
    }
};