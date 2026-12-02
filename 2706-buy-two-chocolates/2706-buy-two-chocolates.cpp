class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        int firstMin = INT_MAX;
        int secondMin = INT_MAX;

        for (int x : prices) {
            if (x < firstMin) {
                secondMin = firstMin;
                firstMin = x;
            }
            else if (x < secondMin) {
                secondMin = x;
            }
        }

        int total = firstMin + secondMin;

        if (total <= money) {
            return money - total;
        }

        return money;
    }
};