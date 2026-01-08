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
      ListNode* middleNode(ListNode* head){
        ListNode* slow=head;
        ListNode* fast = head;

        while(fast != NULL && fast->next!= NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
      }
};
int main() {
    // Creating a linked list: 1 -> 2 -> 3 -> 4 -> 5
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);
    
    Solution solution;
    ListNode* middle = solution.middleNode(head);
    
    cout << "Middle Node Value: " << middle->val << endl;  // Output: 3

    return 0;
}

//Space Complexity=O(1)
//Time Complexity= O(n)