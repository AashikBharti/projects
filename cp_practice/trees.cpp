#include <bits/stdc++.h>
using namespace std;

struct Node{
	int value;
	Node* left;
	Node* right;
	Node(int x){
		value = x;
		left = nullptr;
		right = nullptr;
	}
};

//     1
//    / \
//   2   3
//  / \
// 4   5

int heightTree(Node* head){
	if(head==nullptr)
		return 0;
	int l = heightTree(head->left);
	int r = heightTree(head->right);

	return max(l,r) + 1;
}

int numberOfNodes(Node* head,int c = 0){
	if(head==nullptr)
		return 0;

	int l = numberOfNodes(head->left);
	int r = numberOfNodes(head->right);
	return l+r+1;
}

void preOrder(Node* head){
	if(head==nullptr)
		return;
	cout<<head->value<<endl;
	preOrder(head->left);
	preOrder(head->right);
}
void inOrder(Node* head){
	if(head==nullptr)
		return;
	inOrder(head->left);	
	cout<<head->value<<endl;
	inOrder(head->right);
}

void postOrder(Node* head){
	if(head==nullptr)
		return;
	postOrder(head->left);	
	postOrder(head->right);
	cout<<head->value<<endl;
}

void levelOrder(Node *head){
	queue<Node*> st;
	st.push(head);
	while(!st.empty()){
		Node *temp = st.front();
		cout<<temp->value<<endl;
		if(temp->left!=nullptr)
			st.push(temp->left);
		if(temp->right!=nullptr)
			st.push(temp->right);
		st.pop();
	}
}

bool checkbinary(Node* head){
	if(head==nullptr)
		return false;
	bool l = checkbinary(head->left);
	bool r = checkbinary(head->right);

	return !(l^r); 
}
Node* lowestCommonAncestor(Node* head,Node* a,Node* b,int d=0){
	if(!head || a==head || b==head)
		return head;

	Node* temp1 = lowestCommonAncestor(head->left,a,b);
	Node* temp2 = lowestCommonAncestor(head->right,a,b);
	if(temp1 && temp2){
		return head;
	}
	return temp2?temp2:temp1;

}
pair<bool,int> checkBalanced(Node* head){
	if(head==nullptr)
		return {true,0};
	auto l = checkBalanced(head->left);
	auto r = checkBalanced(head->right);

	bool isBalance = l.first && r.first && abs(l.second-r.second)<=1;
	int height = max(l.second,r.second) + 1;
	return {isBalance,height};
}

int main(int argc, char const *argv[])
{
	Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->left->left = new Node(6);  // Makes the tree unbalanced

	// cout<<numberOfNodes(root)<<endl;
	// preOrder(root);
	// inOrder(root);
	// postOrder(root);
	// levelOrder(root);
	// cout<<checkbinary(root)<<endl;
	// cout<<lowestCommonAncestor(root,root->right->right,root->left->left)->value<<endl;
	cout<<checkBalanced(root).first<<endl;
	return 0;
}