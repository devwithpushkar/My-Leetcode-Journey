class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        int answer1 = 0;
        int answer2 = 0;

        for(int i=0; i < nums1.size(); i++) {
            bool found = false;
            for(int j=0; j < nums2.size(); j++) {
                if(nums1[i] == nums2[j]) {
                    found = true;
                    break;
                }
            }
            if(found) answer1++;
        }

        for(int i=0; i < nums2.size(); i++) {
            bool found = false;
            for(int j=0; j < nums1.size(); j++) {
                if(nums2[i] == nums1[j]) {
                    found = true;
                    break;
                }
            }
            if(found) answer2++;
        }

        return {answer1, answer2};
    }
};