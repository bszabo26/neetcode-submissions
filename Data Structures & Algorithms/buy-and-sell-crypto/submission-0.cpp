class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.size() <= 1) {
            return 0;
        }

        int minimum = prices[0];
        int maximum = prices[0];
        int difference = 0;

        for (int i = 0; i < prices.size(); i++) {
            if (prices[i] < minimum) {
                difference = max(difference, maximum - minimum);
                minimum = prices[i];
                maximum = prices[i];
            }
            else if (prices[i] > maximum) {
                maximum = prices[i];
            }
        }

        return max(difference, maximum - minimum);
    }
};
