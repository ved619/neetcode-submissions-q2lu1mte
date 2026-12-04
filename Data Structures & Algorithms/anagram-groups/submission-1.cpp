class Solution {
 public:
  vector<vector<string>> groupAnagrams(vector<string>& strs) {
    vector<vector<string>> res;
    unordered_map<string, vector<string>> mp;

    for (int i = 0; i < strs.size(); ++i) {
      string currString = strs[i];
      sort(currString.begin(), currString.end());
      string sortedStr = currString;
      mp[sortedStr].push_back({strs[i]});
    }

    for (auto str : mp) {
      res.push_back(str.second);
    }
    return res;
  }
};
