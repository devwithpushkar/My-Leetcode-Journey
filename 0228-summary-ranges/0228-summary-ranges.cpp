class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        vector<string> ans;

        int start, end;

        if(nums.size() != 0) {
            start = nums[0];
            end = nums[0];
        } else {
            return {};
        }

        int i = 1;
        int j = 1;

        while(j < nums.size()) {
            if(nums[j] == start + i) {
                end = nums[j];
                i++;
            } else {
                string temp = "";
                if(start == end) {
                    temp = to_string(start);
                } else {
                    temp = to_string(start) + "->" + to_string(end);
                }
                ans.push_back(temp);

                start = nums[j];
                end = start;
                i = 1;
            }
            j++;
        }

        string temp = "";

        if(start == end) {
            temp = to_string(start);
        } else {
            temp = to_string(start) + "->" + to_string(end);
        }
        ans.push_back(temp);
        
        return ans;
    }
};