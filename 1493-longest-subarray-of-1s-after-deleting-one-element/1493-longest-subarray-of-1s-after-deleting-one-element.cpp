class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int prefix = 0;
        int suffix = 0;
        bool zero_not_found = true;

        int total = 0;

        for(int i : nums) {
            if(i == 1) {
                suffix++;
            } else {
                zero_not_found = false;

                total = max(total, prefix + suffix);

                prefix = suffix;
                suffix = 0;
            }
        }

        if(zero_not_found) return nums.size()-1;

        total = max(total, prefix + suffix);
        return total;

    }
};