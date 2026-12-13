class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> inorder(numCourses,0);
        vector<vector<int>> adj(numCourses);
        vector<int> ans;

        for(auto x:prerequisites)
        {
            inorder[x[0]]++;
            adj[x[1]].push_back(x[0]);
        }
        queue<int> q;
        for(int i=0;i<numCourses;i++) if(inorder[i]==0) q.push(i);
        if(q.size()==0) return {};

        while(!q.empty())
        {
            int n=q.size();
            int t=q.front();
            q.pop();
            ans.push_back(t);
            for(auto x:adj[t])
            {
                inorder[x]--;
                if(inorder[x]==0) q.push(x);
            }
        }

        if(ans.size()<numCourses) return {};
        return ans;
        
    }
};
