#include <iostream>
#include <unordered_map>
using namespace std;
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

class Solution{
public:
     Node* copyRandomList(Node* head){
        if(head== NULL){
            return NULL;
        }

        unordered_map<Node*, Node*>m;

        Node* newHead = new Node(head->val);
        Node* oldtemp= head->next;
        Node* newTemp= newHead;
        m[head]=newHead;
        while(oldtemp!=NULL){
            Node* copyNode= new Node(oldtemp->val);
            m[oldtemp]= copyNode;
            newTemp->next = copyNode;

            oldtemp= oldtemp->next;
            newTemp=newTemp->next;
        }

        oldtemp= head; newTemp= newHead;
        while(oldtemp!=NULL){
            newTemp->random = m[oldtemp->random];
            oldtemp=oldtemp->next;
            newTemp=newTemp->next;
        }

        return newHead;
     }
}; 