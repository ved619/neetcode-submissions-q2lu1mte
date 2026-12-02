class Solution {
 public:
  vector<int> countBits(int n) {
    vector<int> res;
    for (int i = 0; i <= n; ++i) {
      int count = 0;
      int num = i;
      while (num != 0) {
        int lastBit = num & 1;
        num = num >> 1;
        if (lastBit) {
          ++count;
        }
      }
      res.push_back(count);
    }
    return res;
  }
};