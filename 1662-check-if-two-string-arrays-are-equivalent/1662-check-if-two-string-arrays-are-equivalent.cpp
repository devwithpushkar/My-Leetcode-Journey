class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        vector<char> temp;

        for(int i=0; i < word1.size(); i++) {
            for(int j=0; j < word1[i].size(); j++) {
                temp.push_back(word1[i][j]);
            }
        }

        int x = -1;
        for(int i=0; i < word2.size(); i++) {
            for(int j=0; j < word2[i].size(); j++) {
                x++;
                if(x >= temp.size() || temp[x] != word2[i][j]) {
                    return false;
                }
            }
        }
        return x == temp.size() - 1;
    }
};