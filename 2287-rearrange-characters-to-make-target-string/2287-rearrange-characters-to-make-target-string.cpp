class Solution {
public:
    int rearrangeCharacters(string s, string target) {
        unordered_map<char, int> source;
        unordered_map<char, int> key;

        for(char c : s) {
            source[c]++;
        }

        for(char c : target) {
            key[c]++;
        }

        int val = INT_MAX;
        for(auto& [ans, freq_ans] : key) {
            if(source.find(ans) != source.end()) {
                val = min(val, source[ans] / freq_ans);
            } else {
                return 0;
            }
        }

        return val;
    }
};