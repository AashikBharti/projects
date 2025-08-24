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


// struct List{
// 	int value;
// 	List *prev;
// 	List *next;
// 	List(int x){
// 		value = x;
// 		prev = nullptr;
// 		next = nullptr;
// 	}
// };

// List* merge(List*left,List* mid,List*right){
// 	if(left){
// 		List* tail = left;
// 		while(tail->next){
// 			tail = tail->next;
// 		}
// 		tail->next = mid;
// 		mid->prev = tail;
// 	}
// 	if(right){
// 		mid->next = right;
// 		right->prev = mid;
//  	}
//  	return left?left:mid;
// }

// List* treeToList(Node* head){
// 	if(head==nullptr)
// 		return nullptr;
// 	List* l = treeToList(head->left);
// 	List* temp = new List(head->value);
// 	List* r = treeToList(head->right);
	
// 	return merge(l,temp,r) ;
// }

int diameter(Node* head,int &dim){
	if(head==nullptr){
		return 0;
	}

	int l = diameter(head->left,dim);
	int r = diameter(head->right,dim);
	dim = max(l+r,dim);
	return max(l,r) + 1;	
}

void kthElement(Node* head,int &k,int &result){
	if(head==nullptr || k<=0)
		return;
	
	kthElement(head->left,k,result);
	k--;
	if(k==0){
		result = head->value;
		return;
	}
	kthElement(head->right,k,result);
}

int main(int argc, char const *argv[])
{
    Node* root = new Node(5);
    root->left = new Node(3);
    root->right = new Node(7);
    root->left->left = new Node(2);
    root->left->right = new Node(4);
    root->right->left = new Node(6);
    root->right->right = new Node(8);

    int result = -1;
    int k = 3;
    kthElement(root,k,result);
    cout<<result<<endl;







	return 0;
}