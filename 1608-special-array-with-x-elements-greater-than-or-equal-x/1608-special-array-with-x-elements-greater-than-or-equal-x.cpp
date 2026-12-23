class Solution {
public:
    int specialArray(vector<int>& nums) {
        int ans = 0;
        for(int i=nums.size(); i >= 0; i--) {
            int curr = 0;
            for(int x : nums) {
                if(x >= i) curr++;
            }

            if(curr == i) return curr;
        }

        return -1;
    }
};