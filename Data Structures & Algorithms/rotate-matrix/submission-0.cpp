class Solution {
public:
    void transpose(vector<vector<int>>& matrix){

        for(int i =0 ; i< matrix.size() ;i++){
            for( int j =i ;j < matrix[0].size();j++){
                swap(matrix[i][j],matrix[j][i]);
            }
        }
    }

    void reverse_the_array(vector<vector<int>>& matrix){

        for(int  i =0 ; i< matrix.size(); i++){
            
            int k = 0;
            int j = matrix[i].size()-1;

            while(k<=j){

                swap(matrix[i][k],matrix[i][j]);
                k++;
                j--;
            }


        }
    }
    void rotate(vector<vector<int>>& matrix) {

         transpose(matrix);
         reverse_the_array(matrix);

        
    }
};