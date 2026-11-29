#include <iostream>
#include <vector>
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

static int idx = -1;
Node* buildTree(vector<int> &preorder){
    idx++;
    if(preorder[idx] == -1) return nullptr;
    Node* root = new Node(preorder[idx]);
    root -> left = buildTree(preorder);
    root -> right = buildTree(preorder);
    return root;
}

int sumOfNodes(Node* root){
    if(root == nullptr) return 0;
    int leftSum = sumOfNodes(root -> left);
    int rightSum = sumOfNodes(root -> right);
    return leftSum + rightSum + root -> data;
}

int main(){
    vector<int> preorder = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    Node* root = buildTree(preorder);
    int sum = sumOfNodes(root);
    cout << "Sum :- " << sum << endl;

    return 0;
}