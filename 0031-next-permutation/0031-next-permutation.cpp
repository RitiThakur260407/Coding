class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size() ;

        int tp = -1 ;
        for(int i = n-2 ; i >= 0 ;i--)
        {
            if(nums[i] < nums[i+1])
            {
                tp = i ;
                break ;
            }
        }

        if(tp == -1)
        {
            sort(nums.begin(),nums.end()) ;
        }
        else
        {
            int first_large ;
            for(int i = n-1 ; i > tp ; i--)
            {
                if(nums[i] > nums[tp])
                {
                    first_large = i ;
                    break ;
                }
            }

            swap(nums[first_large],nums[tp]) ;

            sort(nums.begin()+tp+1 , nums.end()) ;
        }
    }
};