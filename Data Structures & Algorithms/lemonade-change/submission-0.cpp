class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {

        int five = 0;
        int ten = 0;
        int twnty = 0;

        for (int i = 0; i < bills.size(); i++) {

            if (bills[i] == 5) {
                five += 1;
            } 
            else if (bills[i] == 10) {
                ten += 1;
                if (five >= 1) {
                    five--;
                } else {
                    return false;
                }

            }

            else {
                twnty += 1;

                if (five >= 1 && ten >= 1) {
                    five -= 1;
                    ten -= 1;
                } else if (five >= 3) {
                    five -= 3;
                } else {
                    return false;
                }
            }
        }

        return true;
    }
};