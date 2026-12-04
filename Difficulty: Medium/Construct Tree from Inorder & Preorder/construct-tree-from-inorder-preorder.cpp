/* Structure of a Tree Node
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
    unordered_map<int, int> mp;
    int preIndex = 0;

    Node* solve(vector<int>& preorder, int left, int right) {
        if (left > right) {
            return nullptr;
        }

        int rootVal = preorder[preIndex++];
        Node* root = new Node(rootVal);

        int mid = mp[rootVal];

        root->left = solve(preorder, left, mid - 1);
        root->right = solve(preorder, mid + 1, right);

        return root;
    }

    Node* buildTree(vector<int>& inorder, vector<int>& preorder) {
        int n = inorder.size();

        for (int i = 0; i < n; i++) {
            mp[inorder[i]] = i;
        }

        preIndex = 0;

        return solve(preorder, 0, n - 1);
    }
};
