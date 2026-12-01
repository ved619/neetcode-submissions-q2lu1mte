class Solution {
 public:
  vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
    intervals.push_back(newInterval);
    sort(intervals.begin(), intervals.end());
    int prevStart = intervals[0][0];
    int prevEnd = intervals[0][1];
    vector<vector<int>> res;
    for (int i = 1; i < intervals.size(); ++i) {
      int currStart = intervals[i][0];
      int currEnd = intervals[i][1];
      if (currStart <= prevEnd) {
        prevEnd = max(prevEnd, currEnd);
      } else {
        res.push_back({prevStart, prevEnd});
        prevStart = currStart;
        prevEnd = currEnd;
      }
    }
    res.push_back({prevStart, prevEnd});
    return res;
  }
};
