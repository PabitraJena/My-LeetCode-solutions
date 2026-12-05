// 1038. Binary Search Tree to Greater Sum Tree

#include <stdio.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

int sum = 0;
void foo(struct TreeNode *root){
    if (root == NULL){
        return;
    }

    foo(root->right);

    sum += root->val;
    root->val = sum;

    foo(root->left);
}

struct TreeNode* bstToGst(struct TreeNode* root) {
    sum = 0;
    foo(root);
    return root;
}