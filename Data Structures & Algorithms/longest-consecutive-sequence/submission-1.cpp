class Solution {
 public:
  int longestConsecutive(vector<int>& nums) {
    // linear time
    set<int> st;
    for (auto num : nums) {
      st.insert(num);
    }
    int result = 0;
    for (auto num : nums) {
      int currSeqLen = 1;
      if (st.count(num - 1) > 0) {
        continue;
      } else {
        while (st.count(num + 1)) {
          ++currSeqLen;
          num = num + 1;
        }
        result = max(currSeqLen, result);
      }
    }
    return result;
  }
};
