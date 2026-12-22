class Solution {
 public:
  vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> res;

    sort(nums.begin(), nums.end());

    int n = nums.size();

    for (int i = 0; i < n - 2; ++i) {
      // Skip duplicate first elements
      if (i > 0 && nums[i] == nums[i - 1]) {
        continue;
      }

      int a = i + 1;
      int b = n - 1;

      while (a < b) {
        int sum = nums[i] + nums[a] + nums[b];

        if (sum < 0) {
          ++a;
        } else if (sum > 0) {
          --b;
        } else {
          // Found a valid triplet
          res.push_back({nums[i], nums[a], nums[b]});

          ++a;
          --b;

          // Skip duplicate left elements
          while (a < b && nums[a] == nums[a - 1]) {
            ++a;
          }

          // Skip duplicate right elements
          while (a < b && nums[b] == nums[b + 1]) {
            --b;
          }
        }
      }
    }

    return res;
  }
};