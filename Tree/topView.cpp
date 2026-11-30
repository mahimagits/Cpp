#include <iostream>
#include <vector>
#include <map>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = nullptr;
    }
};

void topView(Node* root){
    if(root == nullptr) return;
    queue<pair<Node*, int>> q;
    q.push({root, 0});
    map<int, int> mpp;
    while(q.size() > 0){
        Node* curr = q.front().first;
        int currHD = q.front().second;
        q.pop();
        if(mpp.find(currHD) == mpp.end()){
            mpp.insert({currHD, curr->data});
        }

        if(curr -> left != nullptr) q.push({curr->left, currHD-1});
        if(curr -> right != nullptr) q.push({curr->right, currHD+1});
    }

    for(auto it : mpp){
        cout << it.second << " ";
    }

    cout << endl;
}

static int idx = -1;
Node* buildTree(vector<int> &preOrder){
    idx++;
    if(preOrder[idx] == -1) return nullptr;
    Node* root = new Node(preOrder[idx]);
    root -> left = buildTree(preOrder);
    root -> right = buildTree(preOrder);
    return root;
}

int main(){
    vector<int> preOrder = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    Node* root = buildTree(preOrder);
    topView(root);

    return 0;
}