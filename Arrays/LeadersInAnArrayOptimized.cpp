class Solution {
public:
  vector<int> leaders(vector<int> &nums) {
    vector<int> v;
    int n = nums.size();
    int max = n - 1;
    for (int i = n - 1; i >= 0; i--) {
      max = nums[i] <= nums[max] ? max : i;
      if (i == max) {
        v.push_back(nums[max]);
      }
    }
    reverse(v.begin(), v.end());
    return v;
  }
};
