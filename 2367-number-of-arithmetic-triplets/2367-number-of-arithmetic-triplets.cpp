class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        unordered_set<int> dict;

        for(int i=0; i < nums.size(); i++) {
            dict.insert(nums[i]);
        }

        int ans = 0;
        
        for(int i=0; i < nums.size(); i++) {
            int first = nums[i] + diff;
            int second = nums[i] + 2*diff;

            if(dict.count(first) && dict.count(second)) ans++;
        }
        return ans;
    }
};