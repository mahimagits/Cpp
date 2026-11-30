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


int ans = 0;
int height(Node* root){
    if(root == nullptr) return 0;
    int leftHeight = height(root -> left);
    int rightHeight = height(root -> right);
    ans = max(leftHeight+rightHeight, ans);
    return max(leftHeight, rightHeight) + 1;
}

int diameter(Node* root){
    height(root);
    return ans;
}