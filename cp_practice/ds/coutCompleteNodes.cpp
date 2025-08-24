#include <bits/stdc++.h>
using namespace std;
struct Node {
    int data;
    Node* left;
    Node* right;
};

int depth(Node* root,int level){
    if(root==NULL) return level;
    return max(depth(root->left,level+1),depth(root->right,level+1));
}

bool exists(int idx, int d, Node* node) {
    int left = 0, right = (1 << d) - 1;
    for (int i = 0; i < d; ++i) {
        int mid = (left + right) / 2;
        if (idx <= mid) {
            node = node->left;
            right = mid;
        } else {
            node = node->right;
            left = mid + 1;
        }
        if (!node) return false;
    }
    return true;
}

int countCompleteNodes(Node* root){
    int d = depth(root, 0);
    if ( d == 0) return 0;
    int left = 0,right = (1<<d)-1;
    while(left <= right){
        int mid = left + (right-left)/2;
        if(exists(mid,d,root)){
            left = mid + 1;
        }else {
            right = mid;
        }
    }
    return left
}

int main(){

}
