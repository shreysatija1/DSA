void generate(int open, int close, string s) {
  if (open == 0 && close == 0) {
    cout << s << endl;
  }
  if (open > 0) {
    generate(open - 1, close, s + "(");
  }
  if (close > 0) {
    generate(open, close - 1, s + ")");
  }
};
