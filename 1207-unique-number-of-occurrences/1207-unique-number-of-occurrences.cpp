class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int, int> freq;
        unordered_set<int> seen;

        for(int x : arr) {
            freq[x]++;
        }

        for(auto& [item, frequency] : freq) {
            if(seen.find(frequency) == seen.end()) {
                seen.insert(frequency);
            } else {
                return false;
            }
        }
        return true;
    }
};