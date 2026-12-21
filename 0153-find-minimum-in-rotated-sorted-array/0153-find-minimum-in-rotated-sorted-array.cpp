class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();

        int low = 0, high = n - 1, lowest = INT_MAX;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[low] <= nums[mid]) {
                lowest = min(lowest, nums[low]);
                low = mid + 1;
            } else {
                lowest = min(lowest, nums[mid]);
                high = mid - 1;
            }
        }

        return lowest;
    }
};