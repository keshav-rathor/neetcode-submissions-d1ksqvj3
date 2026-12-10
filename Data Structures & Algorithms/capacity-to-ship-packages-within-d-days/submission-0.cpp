class Solution {
public:
    bool check(vector<int>& nums,int d,int mid)
    {
        int sum=0;
        int day=1;

        for(auto x:nums)
        {
            if(sum+x<=mid)
            {
                sum+=x;
            }
            else
            {
                sum=x;
                day++;

            }
        }
        if(d>=day) return true;
        return false;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int n=weights.size();
        int l=0;
        int h=0;
        for(int i=0;i<n;i++)
        {
            l=max(l,weights[i]);
            h+=weights[i];
        }
        int ans=l;

        while(l<=h)
        {
            int mid=(l+h)/2;
            if(check(weights,days,mid))
            {
                ans=mid;
                h=mid-1;
            }
            else l=mid+1;
        }
        return ans;
    }
};