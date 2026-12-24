class Solution {
 public:
  string multiply(string num1, string num2) {
    int n = num1.size();
    int m = num2.size();
    vector<int> res(n + m, 0);

    for (int i = n - 1; i >= 0; --i) {
      int a = num1[i] - '0';
      for (int j = m - 1; j >= 0; --j) {
        int b = num2[j] - '0';
        int sum = res[i + j + 1] + (a * b);
        res[i + j + 1] = sum % 10;
        res[i + j] += sum / 10;
      }
    }
    int i = 0;
    while (i < res.size()) {
      if (res[i] == 0) {
        ++i;
      } else {
        break;
      }
    }
    string ans;
    for (; i < res.size(); ++i) {
      ans += res[i] + '0';
    }
    if (ans.empty()) {
      return "0";
    } else
      return ans;
  }
};
