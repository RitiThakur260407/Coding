class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

        int f = 0, majority = -1;

        for (int i = 0; i < n; i++) {
            if (f == 0) {
                majority = nums[i];
            }

            if (majority == nums[i]) {
                f++;
            } else {
                f--;
            }
        }

        f = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == majority) {
                f++;
            }
        }

        if (f > n / 2) {
            return majority;
        }

        return -1;
    }
};