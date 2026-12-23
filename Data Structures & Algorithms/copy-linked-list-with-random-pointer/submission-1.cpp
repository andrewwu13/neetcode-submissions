/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> oldToCopy;
        oldToCopy[nullptr] = nullptr;
        Node* curr = head;
        while (curr != nullptr) {
            if (oldToCopy.find(curr) == oldToCopy.end()) {
                oldToCopy[curr] = new Node(0);
            }
            oldToCopy[curr]->val = curr->val;
            if (oldToCopy.find(curr->next) == oldToCopy.end()) {
                oldToCopy[curr->next] = new Node(0);
            }
            oldToCopy[curr]->next = oldToCopy[curr->next];
            if (oldToCopy.find(curr->random) == oldToCopy.end()) {
                oldToCopy[curr->random] = new Node(0);
            }
            oldToCopy[curr]->random = oldToCopy[curr->random];
            curr = curr->next;
        }
        return oldToCopy[head];

    }
};

// hash map to map each original nodeto its copied node
// 2 passes
// first pass need to iterate through the original list,
// creating a copy of each node and storing the mapping 

// second pass iterate though again,
// set copy.next using the map[original.next]
// set copy.random using map[original.random]

// two pointers
// create 2 pointers

// one pointer just follows to the LL end
// rand pointer is at the curr, next ptr

// bc deep copy, must create new values