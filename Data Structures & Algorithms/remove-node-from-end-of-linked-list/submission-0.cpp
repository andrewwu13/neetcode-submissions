/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0, head);
        ListNode* second = &dummy;
        ListNode* first = head;
        while (n > 0) {
            first = first->next;
            n--;
        }
        while (first != nullptr) {
            second = second->next;
            first = first->next;
        }
        second->next = second->next->next;
        return dummy.next;
    }
};


// we want to remove the nth node from the END of the list

// we want to travsese LL while reversing it, maintiang count n, then when at nth node, remove.
//removing a node is skipping its ptr update ptr twice
// instead of a 2 pass approach 
// we can use 2 pointers: with the first ptr n steps ahead
// of head, and second ptr at dummy node before head
// when first reaches null, we reach end of LL, thus the 
// second ptr will have reached the node before the node about to be removed
// can remove the node next to the second ptr