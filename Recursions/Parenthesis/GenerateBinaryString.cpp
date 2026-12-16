// Normal binary
void generate(int n, string s) {
  if (n == 1) {
    cout << s + "0" << "\n";
    cout << s + "1" << "\n";
    return;
  }
  generate(n - 1, s + "0");
  generate(n - 1, s + "1");
};

// Conditional binary string (No consecutive 1)

void generate(int n, string s) {
  if (n == 0) {
    cout << s << "\n";
    return;
  }
  generate(n - 1, s + "0");
  if (s.empty() || s.back() == '0') {
    generate(n - 1, s + "1");
  }
};
