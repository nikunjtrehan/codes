class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int m=mat.size();
        int ans=0;
        int i=0;
        int j=m-1;

        for(int c=0;c<m/2;c++){
            ans=ans+mat[i][j]+mat[i][i]+mat[j][i]+mat[j][j];
            i++;
            j--;

        }

        if(m%2==1) ans+=mat[i][j];return ans;
    }
    

};