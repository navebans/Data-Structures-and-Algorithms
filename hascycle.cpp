#include<iostream>
using namespace std;

// Definition for singly-linked list.
struct ListNode{
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(NULL) {}  // Constructor to initialize a node
};

class Solution{
public:
    bool hasCycle(ListNode *head){
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast){
                return true; // Cycle detected
            }
        }
        return false; // No cycle
    }
};
int main() {
    // Creating nodes of the linked list
    ListNode* head = new ListNode(3);
    ListNode* node2 = new ListNode(2);
    ListNode* node3 = new ListNode(0);
    ListNode* node4 = new ListNode(-4);

    // Connecting the nodes to form a linked list: 3 -> 2 -> 0 -> -4
    head->next = node2;
    node2->next = node3;
    node3->next = node4;

    // Test case 1: No cycle
    Solution sol;
    if(sol.hasCycle(head))
        cout << "Cycle detected! (Test Case 1)" << endl;
    else
        cout << "No cycle. (Test Case 1)" << endl;

    // Creating a cycle by linking the last node to the second node
    node4->next = node2;

    // Test case 2: Cycle present
    if(sol.hasCycle(head))
        cout << "Cycle detected! (Test Case 2)" << endl;
    else
        cout << "No cycle. (Test Case 2)" << endl;

    // Freeing memory (Avoid memory leaks)
    node4->next = NULL;  // Break the cycle first
    delete head;
    delete node2;
    delete node3;
    delete node4;

    return 0;
}
