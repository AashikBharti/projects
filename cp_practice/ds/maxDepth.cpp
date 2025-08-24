#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
        int val;
        Node*left;
        Node*right;
        Node(int x):val(x),left(NULL),right(NULL){}
};

int max_Depth(Node*root){
    if(root == NULL)
        return 0;
    int left  = max_Depth(root->left);
    int right = max_Depth(root->right);
    return max(left, right) + 1;
}

int main(int argc, char const *argv[])
{
    return 0;
}
