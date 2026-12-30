/* class TreeNode {
       int val;
       TreeNode *left, *right;
       TreeNode(int x) : val(x), left(NULL), right(NULL) {}
   };
*/

class Solution {
public:
  bool checkChildrenSum(TreeNode *root) {
    if (root == nullptr) {
      return true;
    }
    if (root->left == nullptr && root->right == nullptr) {
      return true;
    }
    if (root->left == nullptr) {
      if (root->right->val == root->val) {
        return checkChildrenSum(root->right);
      } else {
        return false;
      }
    }
    if (root->right == nullptr) {
      if (root->left->val == root->val) {
        return checkChildrenSum(root->left);
      } else {
        return false;
      }
    }
    if (root->right->val + root->left->val == root->val) {
      return checkChildrenSum(root->left) && checkChildrenSum(root->right);
    } else {
      return false;
    }
  }
};
