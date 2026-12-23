class Solution {
 public:
  int hammingWeight(uint32_t n) {
    int ans = 0;
    while (n) {
      int lastBit = n & 1;
      if (lastBit == 1) {
        ++ans;
      }
      n = n >> 1;
    }
    return ans;
  }
};
