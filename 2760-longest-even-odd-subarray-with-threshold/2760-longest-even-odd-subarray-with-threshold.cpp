class Solution {
public:
    int longestAlternatingSubarray(vector<int>& nums, int threshold) {
        int ans = 0;
        int left = 0;

        for(int right = 0; right < nums.size(); right++) {
            if(nums[right] > threshold) {
                left = right + 1;
                continue;
            }

            if(right == left) {
                if(nums[right] % 2 == 0) {
                    ans = max(ans, 1);
                } else {
                    left = right + 1;
                }
                continue;
            }

            if(nums[right] % 2 == nums[right - 1] % 2) {
                if(nums[right] % 2 == 0) {
                    left = right;
                    ans = max(ans, 1);
                } else {
                    left = right + 1;
                }
            } else if(nums[left] % 2 == 0) {
                ans = max(ans, right - left + 1);
            } else {
                left = right + 1;
            }
        }

        return ans;
    }
};