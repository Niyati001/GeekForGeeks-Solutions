/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node *left, *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
public:
    struct Info {
        bool isBST;
        int size;
        int minVal;
        int maxVal;
    };

    Info solve(Node* root, int &ans) {
        if(root== nullptr) 
            return {true, 0, INT_MAX, INT_MIN};

        Info left = solve(root->left, ans);
        Info right = solve(root->right, ans);

        if(left.isBST && right.isBST && left.maxVal< root->data && root->data< right.minVal){
            int currSize= left.size+right.size+1;

            ans= max(ans, currSize);

            return {true, currSize, min(root->data, left.minVal), max(root->data, right.maxVal)};
        }
        return {false, 0, INT_MIN, INT_MAX};
    }

    int largestBst(Node *root) {
        int ans= 0;

        solve(root, ans);

        return ans;
    }
};
