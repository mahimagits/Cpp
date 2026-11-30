#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = nullptr;
    }
};

bool isIdentical(Node* p, Node* q){
    if(p == nullptr || q == nullptr) return p==q;
    return p->data == q-> data &&
            isIdentical(p->left, q->left) &&
            isIdentical(p->right, q->right);
}

bool isSubTree(Node* root, Node* subRoot){
    if(root == nullptr || subRoot == nullptr) return root == subRoot;
    if(root -> data == subRoot -> data && isIdentical(root, subRoot)) return true;
    return isSubTree(root->left, subRoot) || isSubTree(root->right, subRoot);
}