class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int prefixSum = 0;
        int left = 0;
        int ans = INT_MAX;

        for(int right=0; right < nums.size(); right++) {
            prefixSum += nums[right];

            if(prefixSum >= target) {
                ans = min(ans, right-left+1);

                while(prefixSum >= target) {
                    prefixSum -= nums[left];
                    left++;

                    if(prefixSum >= target)  ans = min(ans, right-left+1);
                }
            }
        }

        if(ans == INT_MAX) return 0;
        return ans;
    }
};