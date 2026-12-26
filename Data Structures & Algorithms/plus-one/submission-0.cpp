class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {

        vector<int> ans;
        int n= digits.size();

        if (digits[n-1] + 1 < 10) {
            digits[n-1] += 1;
            return digits;
        } 
        else {

            int i = n-1;
           
            while ( i >=0  && digits[i] + 1 == 10  ) {
                ans.push_back(0);
                i--;
            }
            if(i == -1){
                ans.push_back(1);
            }
            else{
                ans.push_back(digits[i]+1);
                for(int k= i-1 ; k >=0 ;k--){
                    ans.push_back(digits[k]);
                }
            }
        }

        reverse(ans.begin(),ans.end()) ;
        return ans;
    }
};