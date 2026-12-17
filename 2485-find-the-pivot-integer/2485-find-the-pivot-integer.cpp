class Solution {
public:
    int pivotInteger(int n) {
        int total = n * (n + 1) / 2;
        int low = 1, high = n;

        while (low <= high) {
            int x = (low + high) / 2;

            int sum = x * x;

            if (sum == total) {
                return x;
            } else if (sum > total) {
                high = x - 1;
            } else {
                low = x + 1;
            }
        }

        return -1;
    }
};