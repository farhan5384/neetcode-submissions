class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
     
     int r = matrix.size();
     int col = matrix[0].size();

     vector<vector<int>>result(col,vector<int>(r,0));

     for(int i =0 ; i< r ;i++){
        for(int j=0 ; j< col ;j++){
            result[j][i]=matrix[i][j];
        }
     }
     return result;
        
    }
};