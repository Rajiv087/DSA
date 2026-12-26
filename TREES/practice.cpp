#include<bits/stdc++.h>
using namespace std;


struct TreeNode {
    int data;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int val){
        data = val;
        left = right = NULL;
    }
};

void iterativePreoder(TreeNode* root) {
    if (root == NULL) return;
    stack<TreeNode*>st;
    st.push(root);
    while (!st.empty()) {
        root = st.top();
        st.pop();
        cout << root->data << " ";
        if (root->right)st.push(root->right);
        if (root->left)st.push(root->left);
    }
}

void iterativeInorder(TreeNode* root){ 
    stack<TreeNode*>st;
    TreeNode *node = root;
    while (true) {
        if (node!=NULL){
            st.push(node);
            node = node->left;
        }
        else {
            if (st.empty()) break;
            node = st.top();
            st.pop();
            cout << node->data;
            node = node->right;
        }
    }
}

int main() {
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->right = new TreeNode(6);
    root->left->right->left = new TreeNode(7);


    cout << "Preorder" << " ";
    iterativePreoder(root);
}