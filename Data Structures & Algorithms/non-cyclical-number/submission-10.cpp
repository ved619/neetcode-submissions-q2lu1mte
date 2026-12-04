class Solution {
 public:
  int sumOfSquareOfDigits(int n) {
    int sum = 0;
    while (n > 0) {
      int dig = n % 10;
      sum += dig * dig;
      n /= 10;
    }
    return sum;
  }

  bool isHappy(int n) {
    set<int> st;
    while (true) {
      int x = sumOfSquareOfDigits(n);
      if (x == 1) {
        return true;
      }
      if (st.count(x)) {
        return false;
      }
      st.insert(x);
      n = x;
    }
    return false;
  }
};
