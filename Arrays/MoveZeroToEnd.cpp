class Solution {
public:
  void moveZeroes(vector<int> &nums) {
    int n = nums.size();
    int atzero = 0;
    int finder = 0;
    while (true) {
      while (atzero < n && nums[atzero] != 0) {
        atzero++;
        finder++;
      }
      while (finder < n && nums[finder] == 0) {
        finder++;
      }
      if (finder == n - 1 && nums[finder] == 0) {
        break;
      }
      swap(nums[atzero], nums[finder]);

      finder = atzero;
    }
  }
};
