class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int ans = 0;
        
        for(int i=0; i < words.size(); i++) {
            bool match = true;
            for(int j=0; j < pref.size(); j++) {
                if(words[i].size() < pref.size()) {
                    match = false;
                    break;
                }

                if(words[i][j] != pref[j]) {
                    match = false;
                    break;
                }
            }
            if(match) ans++;
        }
        return ans;
    }
};