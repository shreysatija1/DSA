#include <cinttypes>
class Solution {
public:
  vector<vector<int>> generate(int numRows) {
    vector<int> number;
    vector<vector<int>> ans;
    for (int i = 0; i < numRows; i++) {
      vector<int> temp;
      if (i == 0) {
        temp.push_back(1);
        ans.push_back(temp);
        continue;
      }
      if (i == 1) {
        number.push_back(1);
        number.push_back(1);
        ans.push_back(number);
        continue;
      }
      int j = 1;
      temp.push_back(1);
      while (j != i) {
        int num = number[j - 1] + number[j];
        temp.push_back(num);
        j++;
      }
      temp.push_back(1);
      ans.push_back(temp);
      number = temp;
    }
    return ans;
  }
};
