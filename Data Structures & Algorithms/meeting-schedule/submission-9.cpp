/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
 public:
  bool canAttendMeetings(vector<Interval>& intervals) {
    vector<vector<int>> res;
    if (intervals.size() == 0) {
      return true;
    }
    for (auto interval : intervals) {
      res.push_back({interval.start, interval.end});
    }
    sort(res.begin(), res.end());
    int prevStart = res[0][0];
    int prevEnd = res[0][1];
    for (int i = 1; i < res.size(); ++i) {
      int currStart = res[i][0];
      int currEnd = res[i][1];

      if (currStart < prevEnd) {
        return false;
      } else {
        prevStart = currStart;
        prevEnd = currEnd;
      }
    }
    return true;
  }
};
