class Solution {
public:
    string multiply(string num1, string num2) {

        // good problem to multipiation+-

        if (num1 == "0"  || num2 == "0")
            return "0";

        int n = num1.size();
        int m = num2.size();

        vector<int> res(n + m, 0);

        for (int i = n - 1; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {

                int r = (num1[i] - '0') * (num2[j] - '0');

                int sum = r + res[i + j + 1];

                res[i + j + 1] = sum % 10;
                res[i + j] += sum / 10;
            }
        }

        string ans = "";
        int i = 0;

        for (; i <= m + n - 1;) {
            if (res[i] == 0) {
                i++;
            } else {
                break;
            }
        }

        for (; i <= n + m - 1; i++) {
            ans += char(res[i] + '0');
        }

        return ans;
    }
};