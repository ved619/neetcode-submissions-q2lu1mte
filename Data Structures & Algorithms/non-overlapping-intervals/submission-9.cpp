class Solution {
 public:
  int eraseOverlapIntervals(vector<vector<int>>& intervals) {
    int n = intervals.size();
    sort(intervals.begin(), intervals.end());
    int prevStart = intervals[0][0];
    int prevEnd = intervals[0][1];
    int res = 0;
    for (int i = 1; i < n; ++i) {
      int currStart = intervals[i][0];
      int currEnd = intervals[i][1];

      if (currStart < prevEnd) {
        prevEnd = min(prevEnd, currEnd);
        ++res;
      } else {
        prevStart = currStart;
        prevEnd = currEnd;
      }
    }
    return res;
  }
};
