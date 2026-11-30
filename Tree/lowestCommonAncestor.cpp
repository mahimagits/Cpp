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

Node* LCA(Node* root, Node* p, Node* q){
    if(root == nullptr) return nullptr;
    if(root -> data == p -> data || root -> data == q -> data) return root;
    Node* leftLCA = LCA(root -> left, p, q);
    Node* rightLCA = LCA(root -> right, p, q);
    if(leftLCA && rightLCA) return root;
    else if (leftLCA != nullptr) return leftLCA;
    else rightLCA;
}