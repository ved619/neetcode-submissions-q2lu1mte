class Solution {
 public:
  int majorityElement(vector<int>& nums) {
    int n = nums.size();
    unordered_map<int, int> umap;
    for (int num : nums) {
      umap[num]++;
    }
    for (auto [number, freq] : umap) {
      if (freq > n / 2) {
        return number;
      }
    }
    return -1;
  }
};