class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();

        set<int> st;
        for (int i = 0; i < n; i++) {
            st.insert(nums[i]);
        }

        int k = st.size();

        vector<int> arr;

        for (auto it : st) {
            arr.push_back(it);
        }

        nums = arr;

        return k;
    }
};