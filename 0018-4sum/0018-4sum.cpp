class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();

        sort(nums.begin(), nums.end());

        set<vector<int>> st;
        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                int start = j + 1, end = n - 1;
                while (start < end) {
                    long long sum = nums[i] * 1LL + nums[j] * 1LL +
                                    nums[start] * 1LL + nums[end] * 1LL;
                    if (sum == target) {
                        vector<int> quad = {nums[i], nums[j], nums[start],
                                            nums[end]};
                        sort(quad.begin(), quad.end());
                        st.insert(quad);
                        start++;
                        end--;
                    } else if (sum < target) {
                        start++;
                    } else {
                        end--;
                    }
                }
            }
        }

        for (auto it : st) {
            ans.push_back(it);
        }

        return ans;
    }
};