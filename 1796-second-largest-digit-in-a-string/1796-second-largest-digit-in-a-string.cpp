class Solution {
public:
    int secondHighest(string s) {
        int maxDigit = -1;
        int secondMax = -1;

        for(int i=0; i < s.size(); i++) {
            if(s[i] >= '0' && s[i] <= '9') {
                int digit = s[i] - '0';

                if(digit > maxDigit) {
                    secondMax = maxDigit;
                    maxDigit = digit;
                }

                if(digit < maxDigit && digit > secondMax) secondMax = digit;
            }
        }

        return secondMax;
    }
};