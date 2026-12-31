class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int rows=matrix.size();
        int col=matrix[0].size();
        for(int i=0;i<rows;i++){
            for(int j=0;j<col;j++){
                int old_num = matrix[i][j] & 0xFFFF;
                int new_num=matrix[rows-1-j][i]& 0xFFFF;
                matrix[i][j]= (new_num << 16) | (old_num & 0xFFFF);
            }

        }
         for(int i=0;i<rows;i++){
            for(int j=0;j<col;j++){
                 matrix[i][j] = (matrix[i][j] >>= 16);
            }

        }
    }
};