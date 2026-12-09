class Solution {
 public:
  vector<int> productExceptSelf(vector<int>& nums) {
    vector<int> pre(nums.size(), -1);
    vector<int> post(nums.size(), -1);

    int prod = 1;
    for (int i = 0; i < nums.size(); ++i) {
      pre[i] = prod;
      prod *= nums[i];
    }

    prod = 1;
    for (int i = post.size() - 1; i >= 0; --i) {
      post[i] = prod;
      prod *= nums[i];
    }

    vector<int> res(nums.size(), 0);
    for (int i = 0; i < res.size(); ++i) {
      res[i] = pre[i] * post[i];
    }
    return res;
  }
};
