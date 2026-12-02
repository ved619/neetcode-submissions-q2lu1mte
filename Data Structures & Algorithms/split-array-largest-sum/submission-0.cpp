class Solution {
 public:
  bool canSplit(vector<int>& nums, int k, long long maxSum) {
    int subArrays = 1;
    long long currentSum = 0;
    for (int num : nums) {
      if (currentSum + num <= maxSum) {
        currentSum += num;
      } else {
        ++subArrays;
        currentSum = num;
      }
    }
    return subArrays <= k;
  }
  int splitArray(vector<int>& nums, int k) {
    long long low = *max_element(nums.begin(), nums.end());
    long long high = 0;
    for (int num : nums) {
      high += num;
    }
    // binary search on ans
    while (low <= high) {
      long long mid = low + (high - low) / 2;
      if (canSplit(nums, k, mid)) {
        high = mid - 1;
      } else {
        low = mid + 1;
      }
    }
    return low;
  }
};