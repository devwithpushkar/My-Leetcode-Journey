class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        unordered_map<int, int> freq;
        vector<int> ans;

        for(int x : arr1) {
            freq[x]++;
        }

        for(int y : arr2) {
            while(freq[y] > 0) {
                ans.push_back(y);
                freq[y]--;
            }
        }

        int boundary = ans.size();

        for(auto& [z, val] : freq) {
            while(val > 0) {
                ans.push_back(z);
                val--;
            }
        }

        sort(ans.begin() + boundary, ans.end());
        return ans;
    }
};