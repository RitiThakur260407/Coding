class Solution {
public:
    int subarray(vector<int>& nums, long long sum) {
        int n = nums.size();
        int count = 1;
        long long curr = nums[0];

        for (int i = 1; i < n; i++) {
            curr += nums[i];

            if (curr > sum) {
                count++;
                curr = nums[i];
            }
        }

        return count;
    }
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();

        long long low = *max_element(nums.begin(), nums.end());
        long long high = accumulate(nums.begin(), nums.end(), 0);
        long long ans;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            int count = subarray(nums, mid);

            if (count <= k) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};