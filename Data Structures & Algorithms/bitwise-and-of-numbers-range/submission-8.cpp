class Solution {
 public:
  int rangeBitwiseAnd(int left, int right) {
    int leftShift = 0;
    while (left != right) {
      left = left >> 1;
      right = right >> 1;
      ++leftShift;
    }
    return left << leftShift;
  }
};