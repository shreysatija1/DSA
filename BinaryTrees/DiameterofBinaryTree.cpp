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
  int maxd = 0;
  int diameterOfBinaryTree(TreeNode *root) {
    height(root);
    return maxd;
  }
  int height(TreeNode *root) {
    int Lheight, Rheight;
    if (root == nullptr) {
      return 0;
    }
    Lheight = height(root->left);
    Rheight = height(root->right);
    maxd = max(maxd, Lheight + Rheight);
    return max(Lheight, Rheight) + 1;
  }
};
