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

void kthLevel(Node* root, int k){
    if(root == nullptr) return;
    if(k == 1){
        cout << root -> data << " ";
        return;
    }
    kthLevel(root->left, k-1);
    kthLevel(root->right, k-1);
}