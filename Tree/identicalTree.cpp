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
    if(p == nullptr || q == nullptr) return p == q;
    bool isLeftSame = isIdentical(p -> left, q -> left);
    bool isRightSame = isIdentical(p -> right, q -> right);
    return isLeftSame && isRightSame && p -> data == q -> data;
}