// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1;
        int right = n;

        while(low < right) {
            int mid = low + (right - low) / 2;

            if(isBadVersion(mid)) {
                right = mid;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};