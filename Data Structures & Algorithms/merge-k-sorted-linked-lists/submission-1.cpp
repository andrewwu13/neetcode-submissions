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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.empty()) return nullptr;
        while (lists.size() > 1) {
            vector<ListNode*> merged;
            for (int i = 0; i < lists.size(); i += 2) {
                ListNode* l1 = lists[i];
                ListNode* l2 = (i + 1) < lists.size() ? lists[i + 1] : nullptr;
                merged.push_back(mergeList(l1, l2));
            }
            lists = merged;
        }
        return lists[0];
    }
private:
    ListNode* mergeList(ListNode* l1, ListNode* l2) {
        ListNode* dummy = new ListNode();
        ListNode* tail = dummy;

        while (l1 && l2) {
            if (l1->val < l2->val) {
                tail->next = l1;
                l1 = l1->next;
            } else {
                tail->next = l2;
                l2 = l2->next;
            }
            tail = tail->next;
        }
        if (l1) {
            tail->next = l1;
        }
        if (l2) {
            tail->next = l2;
        }
        ListNode* res = dummy->next;
        delete dummy;
        return res;
    }
};


/*
given array of k linked lists, each list is sorted asc
return sorted linked list from merging all linked lists

brute force:
since each LL is alr sorted, we can iterate thru each and change its pointers 
until we get full sorted ll
repeatedly pick smallest head node among all LL and attach to our res list
look at first node of each non-empty list, choose one with smallest value
move its ptr fwd, append chosen node to our merged list




*/