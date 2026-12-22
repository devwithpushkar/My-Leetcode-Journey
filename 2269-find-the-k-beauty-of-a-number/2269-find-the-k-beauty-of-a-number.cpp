class Solution {
public:
    int divisorSubstrings(int num, int k) {
        int k_beauty = 0;

        string op = to_string(num);

        for(int i=0; i + k <= op.size(); i++) {
            int val = stoi(op.substr(i, k));

            if(val == 0) continue;

            if(stoi(op) % val == 0) k_beauty++;
        }
        return k_beauty;
    }
};