class Solution {
public:
    int Bouquet(vector<int>& bloomDay, int k, int days) {
        int n = bloomDay.size();

        int count = 0, adj = 0;

        for (int i = 0; i < n; i++) {
            if (bloomDay[i] <= days) {
                adj++;
            }
            else
            {
                adj = 0 ;
            }

            if (adj == k) {
                count++;
                adj = 0;
            }
        }

        return count;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());
        int days = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int possible = Bouquet(bloomDay, k, mid);

            if (possible >= m) {
                days = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return days ;
    }
};