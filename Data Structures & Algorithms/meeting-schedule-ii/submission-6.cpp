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
    int minMeetingRooms(vector<Interval>& intervals) {
        vector<pair<int,int>> res;
        for(auto interval: intervals){
            res.push_back({interval.start, interval.end});
        }
        sort(res.begin(),res.end());
        priority_queue<int, vector<int>, greater<int>> pq;
        for(auto r: res){
            if(!pq.empty() and pq.top()<= r.first){
                pq.pop();
            }
            pq.push(r.second);
        }
        return pq.size();
    }
};
