#include <iostream>
#include <stack>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

void preOrder(Node* root){
    if(root == NULL) return;
    stack<Node*> st;
    st.push(root);
    while(!st.empty()){
        int size = st.size();
        for(int i = 0; i < size; i++){
            Node* node = st.top();
            st.pop();
            if(node -> right != NULL) st.push(node -> right);
            if(node -> left != NULL) st.push(node -> left);
            cout << node -> data << " ";
        }
    }
}

int main(){
    Node* root = new Node(1);
    root -> left = new Node(2);
    root -> right = new Node(3);
    root -> left -> left = new Node(4);
    root -> left -> right = new Node(5);
    preOrder(root);

    return 0;
}