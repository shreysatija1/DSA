class Solution {
public:
  vector<vector<int>> subsets(vector<int> &nums) {
    vector<int> number;
    vector<vector<int>> ans;
    helper(ans, nums, 0, number);
    return ans;
  }
  void helper(vector<vector<int>> &ans, vector<int> &nums, int index,
              vector<int> &number) {
    int n = nums.size();
    if (index == n) {
      ans.push_back(number);
      return;
    }
    helper(ans, nums, index + 1, number);
    number.push_back(nums[index]);
    helper(ans, nums, index + 1, number);
    number.pop_back();
  }
};
