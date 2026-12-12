class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;

        int n=asteroids.size();
        int i=0;
        while(i<n)
        {
            int destroy=0;
            while(!st.empty() && st.top()>0 && asteroids[i]<0)
            {
                if(st.top()<abs(asteroids[i]))
                {
                    st.pop();
                    
                }
                else if(st.top()==abs(asteroids[i])) 
                {
                    st.pop();
                    destroy=1;
                    break;
                }
                else 
                {
                    destroy=1;
                    break;
                }
            }
            if(destroy==0) st.push(asteroids[i]);
            i++;
        }

        vector<int> ans;
        while(!st.empty())
        {
            ans.push_back(st.top());
            st.pop();

        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};