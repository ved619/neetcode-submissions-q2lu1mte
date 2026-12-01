class Solution {
 public:
  double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
    int n = nums1.size();
    int m = nums2.size();

    vector<int> ans;
    double res = 0.0;
    for (auto num : nums1) {
      ans.push_back(num);
    }
    for (auto num : nums2) {
      ans.push_back(num);
    }
    sort(ans.begin(), ans.end());
    if ((n + m) % 2 == 0) {
      double a = ans[(n + m - 1) / 2];
      double b = ans[(n + m - 1) / 2 + 1];
      return (a + b) / 2;
    } else {
      return ans[(n + m) / 2];
    }
  }
};
