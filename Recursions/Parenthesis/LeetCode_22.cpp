void generate(int open, int close, string s, vector<string> &ans) {
  if (open == 0 && close == 0) {
    ans.push_back(s);
    return;
  }
  if (open > 0) {
    generate(open - 1, close, s + "(", ans);
  }
  if (close > 0 && open < close) {
    generate(open, close - 1, s + ")", ans);
  }
};

class Solution {
public:
  vector<string> generateParenthesis(int n) {
    string s;
    vector<string> ans;
    generate(n, n, s, ans);
    return ans;
  }
};
