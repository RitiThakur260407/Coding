class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();

        int count = 0, prefSum = 0;
        map<int, int> mpp;
        mpp[0]++ ;

        for (int i = 0; i < n; i++) {
            prefSum += nums[i];
            int left = prefSum - k;

            if (mpp.find(left) != mpp.end()) {
                count += mpp[left];
            }

            mpp[prefSum]++;
        }

        return count;
    }
};