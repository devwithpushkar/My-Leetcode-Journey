class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        unordered_set<int> prefix;
        unordered_map<int, int> suffix;

        vector<int> ans;

        for(int i=0; i < nums.size(); i++) {
            suffix[nums[i]]++;
        }

        for(int i=0; i < nums.size(); i++) {
            prefix.insert(nums[i]);
            suffix[nums[i]]--;

            int x = prefix.size();
            int y = 0;
            for(auto& [el, freq] : suffix) {
                if(freq > 0) y++;
            }
            
            ans.push_back(x - y);
        }
        return ans;
    }
};