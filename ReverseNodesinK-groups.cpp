#include<iostream>
using namespace std;

class Node{
    public:
         int data;
         Node* next;
         Node* prev;
    
         Node(int val){
            data= val;
            next=prev= NULL;
         }
    };
struct ListNode{
        int val;
        ListNode* next;
        ListNode(int x) : val(x), next(NULL) {}  // Constructor to initialize a node
    };
    
class Solution{
public:
    ListNode* reverseKGroup(ListNode* head, int k){
        ListNode* temp = head;
        int cnt = 0;
        //check if k nodes exist.
        while (cnt<k)
        {
           if(temp == NULL){
            return head;
           }
           temp = temp->next;
           cnt++;
        }
        
        //recursively call for rest on the LL.
        ListNode* prevNode = reverseKGroup(temp, k);

        //reverse current group.
        temp = head; cnt= 0;
        while (cnt < k){
            ListNode* next = temp->next;
            temp->next = prevNode;

            prevNode = temp;
            temp = next;
            cnt++;
        }
        
         return prevNode;
    }
} ;  