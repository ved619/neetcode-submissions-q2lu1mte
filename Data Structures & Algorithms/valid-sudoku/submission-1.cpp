class Solution {
 public:
  bool isValidSudoku(vector<vector<char>>& board) {
    set<int> rows[9];
    set<int> col[9];
    set<int> grid[3][3];

    int n = board.size();
    int m = board[0].size();
    for (int i = 0; i < n; ++i) {
      for (int j = 0; j < m; ++j) {
        char element = board[i][j];
        if (element == '.') {
          continue;
        }
        if (rows[i].count(element) or col[j].count(element) or grid[i / 3][j / 3].count(element)) {
          return false;
        }
        rows[i].insert(element);
        col[j].insert(element);
        grid[i / 3][j / 3].insert(element);
      }
    }
    return true;
  }
};
