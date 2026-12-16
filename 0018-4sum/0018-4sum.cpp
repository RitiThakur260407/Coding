class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size() ;

        sort(nums.begin(),nums.end()) ;

        set<vector<int>> st ;
        vector<vector<int>> ans ;

        for(int i = 0 ; i < n ; i++)
        {
            for(int j = i+1 ; j < n ; j++)
            {
                map<long long,int> mpp ;
                for(int k = j+1 ; k < n ; k++)
                {
                    long long left = target*1LL - nums[i]*1LL- nums[j]*1LL - nums[k]*1LL ;
                    if(mpp.find(left) != mpp.end())
                    {
                        vector<int> quad = {nums[i],nums[j],nums[k],(int)left} ;
                        sort(quad.begin(),quad.end()) ;
                        st.insert(quad) ;
                    }
                    else
                    {
                        mpp[nums[k]]++ ;
                    }
                }
            }
        }

        for(auto it : st)
        {
            ans.push_back(it) ;
        }

        return ans ;
    }
};