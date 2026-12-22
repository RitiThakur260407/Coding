class Solution {
public:
    int missing(vector<int>& arr, int curr) {
        int n = arr.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (arr[i] <= curr) {
                count++;
            }
        }

        return (curr - count);
    }
    int findKthPositive(vector<int>& arr, int k) {
        int low = k, high = *max_element(arr.begin(), arr.end()) + k, ans;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int count = missing(arr, mid);

            if (count >= k) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};