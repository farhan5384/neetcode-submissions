class Solution {
public:
    string convertToTitle(int columnNumber) {

        int   n=  columnNumber ;

        string ans ;
        int res;

        while( n !=0 ){
            
           res = (n-1) % 26 ;
            ans+= char(res+'A');
            n=((n-1)/26);


        }
        reverse(ans.begin(), ans.end());
        return ans;


        
    }
};