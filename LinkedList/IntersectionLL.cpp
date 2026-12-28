/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
  ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
    int n1 = getsize(headA);
    int n2 = getsize(headB);
    ListNode *max = n1 > n2 ? headA : headB;
    ListNode *min = n1 > n2 ? headB : headA;
    int coverup = n1 > n2 ? (n1 - n2) : (n2 - n1);
    while (coverup != 0) {
      max = max->next;
      coverup--;
    }
    while ((max != nullptr) && max != min) {
      max = max->next;
      min = min->next;
    }
    return max;
  }
  int getsize(ListNode *head) {
    ListNode *mover = head;
    int i = 0;
    while (mover != nullptr) {
      mover = mover->next;
      i++;
    }
    return i;
  }
};
