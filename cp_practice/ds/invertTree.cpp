#include <bits/stdc++.h>
using namespace std;

class Node{
public:
    int val;
    Node* left;
    Node* right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};
Node* invertTree(Node* root){
    if(root == nullptr)
        return nullptr;
    Node* left = invertTree(root->left);
    Node* right = invertTree(root->right);
    root->left = right;
    root->right = left;
    return root;
}

int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    Node* inverted = invertTree(root);
    cout << inverted->val << endl;
    cout << inverted->left->val << endl;
    cout << inverted->right->val << endl;
    cout << inverted->left->left->val << endl;
    cout << inverted->left->right->val << endl;
    cout << inverted->right->left->val << endl;
    cout << inverted->right->right->val << endl;
    return 0;
}
