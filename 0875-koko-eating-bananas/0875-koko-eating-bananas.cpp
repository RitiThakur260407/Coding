class Solution {
public:
long long finish(vector<int>& piles , int k)
{
    long long sum = 0 ;
    for(int i = 0 ; i < piles.size() ; i++)
    {
        sum += (piles[i]*1LL+k-1)/k ;
    }

    return sum ;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        long long low = 1 , high = *max_element(piles.begin(),piles.end()) , ans ;

        while(low <= high)
        {
            long long mid = low + (high-low)/2 ;

            long long time = finish(piles,mid) ;

            if(time <= h)
            {
                ans = mid ;
                high = mid-1 ;
            }
            else
            {
                low = mid+1 ;
            }
        }

        return ans ;
    }
};