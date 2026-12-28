class Solution {
public:
  vector<int> leaders(vector<int> &nums) {
    vector<int> v;
    int n = nums.size();
    int count = 0;
    for (int i = 0; i < n; i++) {
      for (int j = i + 1; j < n; j++) {
        if (nums[i] <= nums[j]) {
          count = -1;
          break;
        }
      }
      if (count != -1) {
        v.push_back(nums[i]);
      }
      count = 0;
    }
    return v;
  }
};
