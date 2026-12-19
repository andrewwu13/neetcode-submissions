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
    void reorderList(ListNode* head) {
        // first find midpoint of list using slow-fast ptr 
        ListNode* slow = head;
        ListNode* fast = head->next;
        while (fast != nullptr && fast->next != nullptr) {
            fast = fast->next->next;
            slow = slow->next;
        }
        ListNode* second = slow->next;
        ListNode* prev = slow->next = nullptr; // disconnect the two halves
        // then reverse second half
        while (second != nullptr) {
            ListNode* tmp = second->next;
            second->next = prev; // reverse current link
            prev = second; // advance previous to curr
            second = tmp; // advance curr 
        }
        ListNode* first = head;
        second = prev; // 

        // then update ptrs, connect firsts
        while (second != nullptr) {
            ListNode* tmp1 = first->next;
            ListNode* tmp2 = second->next;
            first->next = second;
            second->next = tmp1;
            first = tmp1;
            second = tmp2;

        }
    }
};
