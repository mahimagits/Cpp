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

int countNodes(Node* root){
    if(root == nullptr) return 0;
    int leftCount = countNodes(root -> left);
    int rightCount = countNodes(root -> right);
    return (leftCount + rightCount + 1);
}

int main(){
    vector<int> preorder = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    Node* root = buildTree(preorder);
    int count = countNodes(root);
    cout << "Number :- " << count << endl;
    
    return 0;
}