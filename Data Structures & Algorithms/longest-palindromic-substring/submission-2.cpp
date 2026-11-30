class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        string ans="";
        int l,r;

        for(int i=0;i<n;i++)
        {
            l=i;
            r=i;
            while(l>=0 && r<n)
            {
                if(s[l]!=s[r]) break;
                else
                {
                    if(ans.size()<r-l+1)
                    {
                        ans=s.substr(l,r-l+1);
                    }
                }
                l--;
                r++;
            }

            if(i==0) continue;
            l=i-1;
            r=i;
            while(l>=0 && r<n)
            {
                if(s[l]!=s[r]) break;
                else
                {
                    if(ans.size()<r-l+1)
                    {
                        ans=s.substr(l,r-l+1);
                    }
                }
                l--;
                r++;
            }

        }
        return ans;
        
    }
};
