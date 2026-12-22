class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int min = nums[0];
        int ans = -1;

        for(int i=1; i < nums.size(); i++) {
            if(nums[i] > min) ans = max(ans, nums[i] - min);

            if(nums[i] < min) min = nums[i];
        }
        return ans;
    }
};