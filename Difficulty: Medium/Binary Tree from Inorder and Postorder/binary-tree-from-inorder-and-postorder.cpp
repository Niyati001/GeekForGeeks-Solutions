/* Structure of binary tree node
class Node {
  public:
    int data;
    Node* left;
    Node* right;
    Node(int x) {
        data = x;
        left = right = nullptr;
    }
}; */

class Solution {
public:
    unordered_map<int, int> mp;
    int postIndex;

    Node* solve(vector<int>& inorder, vector<int>& postorder, int left, int right) {
        if(left>right) 
            return nullptr;

        int rootVal= postorder[postIndex--];
        Node* root= new Node(rootVal);

        int mid= mp[rootVal];

        root->right= solve(inorder, postorder, mid+1, right);
        root->left=solve(inorder, postorder, left, mid -1);

        return root;
    }

    Node* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = inorder.size();

        for(int i=0; i<n; i++) 
            mp[inorder[i]]= i;

        postIndex= n- 1;

        return solve(inorder, postorder, 0, n-1);
    }
};
