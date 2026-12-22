class Solution {
public:
    int time(vector<int>& weights, int capacity) {
        int sum = 0, days = 0;
        int n = weights.size();

        for (int i = 0; i < n; i++) {
            sum += weights[i];

            if (sum > capacity) {
                days++;
                sum = weights[i];
            }
        }

        if(sum != 0)
        {
            days++ ;
        }

        return days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);
        int capacity = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int total_days = time(weights, mid);

            if (total_days <= days) {
                capacity = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return capacity;
    }
};