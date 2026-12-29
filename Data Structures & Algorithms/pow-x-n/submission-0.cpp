class Solution {
public:
    double mojahbe(double x, long long n) {

        if (n == 1)
            return x;
        if (n == 0)
            return 1;

        if (n % 2 == 0)
            return mojahbe(x * x, n / 2);
        else
            return x * mojahbe(x * x, n / 2);
    }
    double myPow(double x, int n) {
        if (x == 1)
            return 1;
        if (x == 0)
            return 0;

        long long n1 = n;

         double ans= mojahbe(x, abs(n1));

         if(n<0) return 1/ans;
         return ans;
    }
};