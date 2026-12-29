class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int rightSum = 0;
        int leftSum = 0;
        int pointer = cardPoints.size();
        int ans = 0;

        for(int i=0; i < k; i++) {
            pointer--;
            rightSum += cardPoints[pointer];
        }

        for(int i=0 ; i < cardPoints.size() && i <= k; i++) {
            ans = max(ans, leftSum + rightSum);

            if(i < k) {
        leftSum += cardPoints[i];
        rightSum -= cardPoints[pointer++];
    }
        }

        return ans;
    }
};