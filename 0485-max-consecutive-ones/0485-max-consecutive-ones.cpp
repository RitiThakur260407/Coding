class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int f = 0 , max_f = 0 ;
        int n = nums.size() ;

        for(int i = 0 ; i < n ; i++)
        {
            if(nums[i] == 1)
            {
                f++ ;
                max_f = max(max_f,f) ;
            }
            else
            {
                f = 0 ;
            }
        }

        return max_f ;
    }
};