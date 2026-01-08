#include<iostream>
using namespace std;

 // Definition for a binary tree node.
 struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };
 
class Solution {
    public:
        bool isIdentical(TreeNode* p, TreeNode* q){
            if(p == NULL || q == NULL){
                return p == q;
            }

            return p->val == q->val 
                     && isIdentical(p->left, q->left)
                     && isIdentical(p->right, q->right);
        }

        bool isSubTree(TreeNode* root, TreeNode* subRoot) {
            if(root == NULL || subRoot == NULL){
                return root == subRoot;
            }
            
            if(root->val == subRoot -> val && isIdentical(root,subRoot)) {
                return true;
            }

            return isSubTree(root->left, subRoot) || isSubTree(root->right, subRoot);
        }
    };
//Time Complexity=O(n)