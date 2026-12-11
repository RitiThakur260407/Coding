class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(), nums.end());

        int f = 1, max_f = 1, majority = nums[0];

        for (int i = 1; i < n; i++) {
            if (nums[i] == nums[i - 1]) {
                f++;
            } else {
                if (max_f < f) {
                    max_f = f;
                    majority = nums[i - 1];
                    f = 1;
                }
            }
        }

        if (max_f < f) {
            max_f = f;
            majority = nums[n - 1];
        }

        return majority;
    }
};