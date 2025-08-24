#include <bits/stdc++.h>
using namespace std;


#define ll long long

class TreeNode {
public:
    TreeNode* left;
    TreeNode* right;
    ll data;

    TreeNode(ll data) {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

class BST {
public:
    TreeNode* root;

    BST() {
        this->root = NULL;
    }

    void insert(ll data){
        if(root==nullptr){
            root = new TreeNode(data);
        }else{
            TreeNode* curr = root;
            TreeNode* parent = NULL;
            while(curr!=NULL){
                parent = curr;
                if(data < curr->data){
                    curr = curr->left;
                }else{
                    curr = curr->right;
                }
            }
            if(data < parent->data){
                parent->left = new TreeNode(data);
            }else{
                parent->right = new TreeNode(data);
            }
        }
    }
    void searchBst(int data){
        TreeNode* curr = this->root;
        while(curr!=NULL){
            if(data == curr->data){
                cout<<"Found"<<endl;
                return;
            }else if(data < curr->data){
                curr = curr->left;
            }else{
                curr = curr->right;
            }
        }
        cout<<"Not Found"<<endl;
    }
};




int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    BST bst;
    bst.insert(5);
    bst.insert(3);
    bst.insert(7);
    bst.insert(2);
    bst.insert(4);
    bst.insert(6);
    bst.insert(8);

    bst.searchBst(5);


    return 0;
}
