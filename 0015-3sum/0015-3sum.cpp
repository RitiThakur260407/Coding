class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(), nums.end());
        set<vector<int>> s;

        for (int i = 0; i < n; i++) {
            int st = i+1 , end = n-1 ;
            while(st < end)
            {
                int sum = nums[st] + nums[end] + nums[i] ;
                if(sum == 0)
                {
                    vector<int> triplet;
                    triplet = {nums[i],nums[st],nums[end]} ;
                    s.insert(triplet) ;
                    st++ ;
                    end-- ;
                }
                else if(sum < 0)
                {
                    st++ ;
                }
                else
                {
                    end-- ;
                }
            }           
        }

        vector<vector<int>> ans;
        for(auto it : s) {
            ans.push_back(it);
        }

        return ans;
    }
};