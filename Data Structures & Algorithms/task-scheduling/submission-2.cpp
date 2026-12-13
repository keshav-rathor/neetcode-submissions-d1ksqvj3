class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        if(n==0) return tasks.size();
        int count=0;
        unordered_map<char,int> map;
        for(auto s:tasks)
        {
            map[s]++;
            count=max(count,map[s]);
        }

        int ans=(count-1)*(n+1);
        for(auto x:map)
        {
            if(x.second==count) ans++;

        }
        return max((int)tasks.size(),ans);
    }
};

// x=5,y=4,z=2, a=1.   n=2

// x,y,z,a.   (5-1)*(n+1)=12
