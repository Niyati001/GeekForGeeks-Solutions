/*
Definition for Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    int count=0;
    int ans=-1;
    
    void inorder(Node* root, int k){
        if(root== NULL || count>= k)
            return;
        
        inorder(root-> left, k);
        count++;
        
        if(count== k){
           ans= root-> data;
           return;
        }
        
        inorder(root-> right, k);
    }
    
    
    int kthSmallest(Node *root, int k) {
        // code here
        inorder(root, k);
        
        return ans;
        
    }
};