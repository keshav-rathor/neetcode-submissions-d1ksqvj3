class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> inorder(numCourses,0);
        unordered_map<int,vector<int>> map;

        for(auto x:prerequisites)
        {
            map[x[0]].push_back(x[1]);
           
            inorder[x[1]]++;

        }
        

        queue<int> q;
        for(int i=0;i<inorder.size();i++)
        {
            if(inorder[i]==0) q.push(i);
        }
        int finish=0;
        while(!q.empty())
        {
            int node=q.front();
            q.pop();
            finish++;
            for(auto x:map[node])
            {
                inorder[x]--;
                if(inorder[x]==0) q.push(x);
            }

        }
        return finish==numCourses;

        
    }
};
