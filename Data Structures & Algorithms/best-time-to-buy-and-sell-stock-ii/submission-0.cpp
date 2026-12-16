class Solution {
 public:
  int maxProfit(vector<int>& prices) {
    int result = 0;
    for (int i = 0; i < prices.size(); ++i) {
      if (i + 1 < prices.size() and prices[i] < prices[i + 1]) {
        result += prices[i + 1] - prices[i];
      }
    }
    return result;
  }
};