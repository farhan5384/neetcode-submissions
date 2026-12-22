class Solution {
public:
    int gcd(int a, int b) {

        while (a != 0) {
           int temp = a;
            a = b % a;
            b = temp;
        }

       return  b;
    }
    bool match(string str1, string s, int gc) {
        int len1 = str1.length();

        int ac1 = len1 / gc;

        string s1;

        for (int i = 0; i < ac1; i++) {
            s1 += s;
        }
        return s1 == str1;
    }
    string gcdOfStrings(string str1, string str2) {

        int ac1 = str1.length(); // 6
        int ac2 = str2.length();
        int gc = gcd(ac1, ac2);

        string s;
        for (int i = 0; i < gc; i++) {
            s += str1[i];
        }

        bool ans = match(str1, s, gc);
        bool ans2 = match(str2, s, gc);

     if(ans &&  ans2 ) return s;
     return "";
        
    }
};