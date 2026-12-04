/* Binary Tree Node Structure
class Node {
    int data;
    Node *left;
    Node *right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/
class Solution {
public:
    void pushLeft(Node* root, stack<Node*>& st) {
        while(root!= nullptr){
            st.push(root);
            root= root->left;
        }
    }

    void pushRight(Node* root, stack<Node*>& st) {
        while(root!= nullptr){
            st.push(root);
            root= root->right;
        }
    }

    bool findTarget(Node* root, int target) {
        if(root== nullptr) 
            return false;

        stack<Node*>s1, s2;

        pushLeft(root, s1);
        pushRight(root, s2);

        Node* leftNode= nullptr;
        Node* rightNode= nullptr;

        while(!s1.empty() && !s2.empty()){
            leftNode= s1.top();
            rightNode= s2.top();

            if(leftNode== rightNode)
                return false;

            int sum= leftNode->data+rightNode->data;

            if(sum== target) 
                return true;

            if(sum< target){
                s1.pop();
                pushLeft(leftNode->right, s1);
            }
            else{
                s2.pop();
                pushRight(rightNode->left, s2);
            }
        }
        return false;
    }
};
