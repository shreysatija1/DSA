class Solution {
public:
  int secondLargestElement(vector<int> &nums) {
    int n = nums.size();
    if (n == 0 || n == 1)
      return -1;
    int largest = 0, second = -1;
    for (int i = 1; i < n; i++) {
      if (nums[largest] < nums[i]) {
        second = largest;
        largest = i;
      } else if (nums[i] != nums[largest] &&
                 (second == -1 || nums[second] < nums[i])) {
        second = i;
      }
    }
    if (second == -1) {
      return -1;
    }
    return nums[second];
  }
};
