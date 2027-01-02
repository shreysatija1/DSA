/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
  int countNodes(TreeNode *root) {
    if (root == nullptr) {
      return 0;
    }
    TreeNode *lmover = root;
    TreeNode *rmover = root;
    int r = 0;
    while (rmover->right != nullptr) {
      lmover = lmover->left;
      rmover = rmover->right;
      r++;
    }
    if (lmover->left == nullptr) {
      return pow(2, r + 1) - 1;
    } else {
      return 1 + countNodes(root->left) + countNodes(root->right);
    }
    // if(root->left == nullptr && root->right == nullptr){
    //   return 1;
    // }
  }
};
