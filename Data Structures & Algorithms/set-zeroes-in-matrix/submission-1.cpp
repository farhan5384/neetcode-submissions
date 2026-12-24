class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {

        //better approch

        vector<int>row_flag(matrix.size(),0);
        vector<int>col_flag(matrix[0].size(),0);


        for(int i=0 ;i< matrix.size();i++){
            for(int j=0;j< matrix[0].size();j++){
                if(matrix[i][j]==0){
                    row_flag[i]=1;
                    col_flag[j]=1;
                }
            }
        }



         for(int i=0 ;i< matrix.size();i++){
            for(int j=0;j< matrix[0].size();j++){
                if(row_flag[i]==1 || col_flag[j]==1){
                  matrix[i][j]=0;
                }
            }
        }





        
    }
};
