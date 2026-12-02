/*
Definition for Node
class Node {
  public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
    int findMaxFork(Node* root, int k) {
        // code here
        int ans=  -1;
        
        while(root!= NULL){
            if(root-> data== k)
                return k;
                
            else if(root-> data< k){
                ans= root-> data;
                root= root-> right;
            }
            else
                root= root-> left;
        }
        return ans;
    }
};