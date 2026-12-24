class Solution {
public:
    long long  sum_of_squares(int n) {
       long long  sum = 0;
        while (n != 0) {

           int  rem = n % 10;
            sum += (rem * rem);
            n = n / 10;
        }
        return sum;
    }
    bool isHappy(int n) {

        set<long long > st;

        while (st.find(n) == st.end()){
           st.insert(n);
           n=sum_of_squares(n);

           if(n==1){
            return true;
           }
          
        }

        return false;
    }
};