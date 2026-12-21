class Solution {
public:
  vector<int> getRow(int rowIndex) {
    vector<int> ans = {1};
    for (int i = 1; i < rowIndex + 1; i++) {
      int j = 1;
      int temp = 1;
      while (j < i) {
        int number = temp + ans[j];
        temp = ans[j];
        ans[j] = number;
        j++;
      }
      j = 1;
      ans.push_back(1);
    }
    return ans;
  }
};
