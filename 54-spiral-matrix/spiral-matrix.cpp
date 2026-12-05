class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        int s_row=0,e_row=m-1;
        int s_col=0,e_col=n-1;

        vector<int> ans;

        while(s_col<=e_col && s_row<=e_row){
            for(int col = s_col; col <=e_col; col++ )ans.push_back(matrix[s_row][col]);
            for(int row = s_row+1; row <= e_row; row++)ans.push_back(matrix[row][e_col]);
            for(int col = e_col-1;col>=s_col;col--){
                if(s_row == e_row)break;
                ans.push_back(matrix[e_row][col]);
            }
            for(int row = e_row-1;row>=s_row+1;row--){
                if(s_col == e_col)break;
                ans.push_back(matrix[row][s_col]);
            }
            s_col++;s_row++;
            e_col--;e_row--;
        }
        return ans;





    }
};