class Solution {
 public:
  int eraseOverlapIntervals(vector<vector<int>>& intervals) {
    sort(intervals.begin(), intervals.end());

    int prevStart = intervals[0][0];
    int prevEnd = intervals[0][1];

    int res = 0;
    for (int i = 1; i < intervals.size(); ++i) {
      int currStart = intervals[i][0];
      int currEnd = intervals[i][1];

      if (currStart < prevEnd) {
        ++res;
        prevEnd = min(prevEnd, currEnd);
      } else {
        prevStart = currStart;
        prevEnd = currEnd;
      }
    }
    return res;
  }
};
