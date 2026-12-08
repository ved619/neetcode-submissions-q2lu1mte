class Solution {
 public:
  vector<int> topKFrequent(vector<int>& nums, int k) {
    priority_queue<pair<int, int>, vector<pair<int, int>>, less<pair<int, int>>> pq;

    vector<int> res;
    // freq array
    unordered_map<int, int> freqArray;
    for (int i = 0; i < nums.size(); ++i) {
      freqArray[nums[i]]++;
    }

    // put values in max-heap
    for (auto [key, value] : freqArray) {
      pq.push({value, key});
    }
    while (!pq.empty() and k > 0) {
      res.push_back(pq.top().second);
      pq.pop();
      --k;
    }
    return res;
  }
};
