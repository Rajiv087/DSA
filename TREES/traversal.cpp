#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    struct Node* left;
    struct Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
}

int main() {
    struct Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->right->right = new Node(5);
}


vector<vector<int>> levelOrder(TreeNode* root) {
    vector<vector<int>>ans;
    if (root == NULL) return ans;
    queue<TreeNode*>q;
    q.push(root);
    while (!q.empty()) {
        int size = q.size();
        vector<int>level;
        for (int i = 0; i<size; i++) {
            TreeNode *node = q.front();
            q.pop();
            if (node->left != NULL) q.push(node->left);
            if (node->right != NULL) q.push(node->right);
            level.push_back(node->val1);
        }
        ans.push_back(level);
    }
    reutrn ans;
}

vector<int>preOrderTraversal(TreeNode* root) {
    vector<int> preorder;
    if (root == NULL) return preorder;
    stack<TreeNode*> st;
    st.push(root);
    while (!st.empty()){
        root = st.top();
        st.pop();
        preorder.push_back(root->val);
        if(root->right != NULL) st.push(root->right);
        if (root->left != NULL) st.push(root->left)
    }
    return preorder;
}

vector<int>postorderTraversal(TreeNode* root) {
    vector<int>postorder;
    if (root == NULL) return postorder;
    stack<TreeNode*> st1, st2;
    st1.push(root);
    while(!st1.empty()){
        root = st1.top();
        st1.pop();
        st2.push(root);
        if (root->left) st1.push(root->left);
        if (root->right) st1.push(root->right);
    }
    while (!st2.empty()) {
        postorder.push_back(st2.top()->data);
        st2.pop();
    }
    return postorder;
}

vector<int>preInPostTraversal(TreeNode* root) {
    stack<pair<TreeNode*, int>>st;
    st.push({root, 1});
    vector<int>pre, in, post;
    if (root == NULL) return;
    while (!st.empty()) {
        auto it = st.top();
        st.pop();
        //This is the part of pre increment 1 to 2 push the left side of the tree

        if (it.second == 1) {
            pre.push_back(it.first->val);
            it.second++;
            st.push(it);

            if (it.first->left) st.push({it.first->left, 1});
        }
        // this is a part of inorder increment 2 to 3, push right
        
        else if (it.second == 2) {
            in.push_back(it.first->val);
            it.second++;
            st.push(it);

            if (it.first->right) st.push({it.first->right, 1});
        }
        // dont push it back again
        else {
            post.push_back(it.first->val);
        }
    }
}