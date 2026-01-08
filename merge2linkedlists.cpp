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
      ListNode* mergeTwoLists(ListNode* head1, ListNode* head2){
         if(head1 == NULL || head2== NULL){
            return head1==NULL ? head2: head1;
         }

         //case1
         if(head1->val <= head2->val){
            head1-> next= mergeTwoLists(head1->next, head2);
            return head1;
         }else{
            head2->next= mergeTwoLists(head1, head2->next);
            return head2;
         }
      }
};
//TC=O(m+n)