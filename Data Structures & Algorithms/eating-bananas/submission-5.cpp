class Solution {
public:
    bool check(vector<int>& nums,int mid,int h)
    {
        int t=0;
        for(auto x:nums)
        {
            t+=(x/mid);
            if(x%mid) t++;
        }
        if(t<=h) return true;
        return false;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();

        int low=1;
        int high=1e9;
        int ans=1e9;

        while(low<high)
        {
            int mid=(low+high)/2;

            if(check(piles,mid,h))
            {
                high=mid;
                ans=mid;
            }
            else low=mid+1;
        }
        return ans;
        
    }
};
