class Solution {
public:
    bool binary(vector<vector<int>>& matrix,int target,int i)
    {
        int m=matrix[0].size();
        int l=0;
        int h=m-1;

        while(l<=h)
        {
            int mid=(l+h)/2;
            if(target==matrix[i][mid]) return true;
            else if(target<matrix[i][mid]) h=mid-1;
            else l=mid+1;
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size();
        int m=matrix[0].size();

        for(int i=0;i<n;i++)
        {
            if(target>=matrix[i][0] && target<=matrix[i][m-1])
            {
                return binary(matrix,target,i);
            }
        }
        return false;
        
    }
};
