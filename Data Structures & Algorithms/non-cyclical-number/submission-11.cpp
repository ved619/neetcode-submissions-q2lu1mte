class Solution {
 public:
  int sumOfSquareOfDigits(int num) {
    int res = 0;
    while (num > 0) {
      int lastDigit = num % 10;
      res += lastDigit * lastDigit;
      num /= 10;
    }
    return res;
  }
  bool isHappy(int n) {
    set<int> st;
    int x = sumOfSquareOfDigits(n);
    while (true) {
      if (x == 1) {
        return true;
      }
      if (st.count(x) > 0) {
        return false;
      }
      st.insert(x);
      x = sumOfSquareOfDigits(x);
    }
  }
};
