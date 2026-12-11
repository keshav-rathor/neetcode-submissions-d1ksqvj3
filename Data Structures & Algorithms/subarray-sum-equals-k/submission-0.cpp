class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int> map;
        int j=0;
        int sum=0;
        int ans=0;
        map[0]=1;

        while(j<n)
        {
            sum+=nums[j];
            ans+=map[sum-k];
            map[sum]++;
            j++;
        }
        return ans;
        
    }
};