#include<iostream>
using namespace std;
struct Node{
	int data;
	Node* left;
	Node* right;
	Node(int key){
		data = key;
		left=nullptr;
		right=nullptr;
	}
	
};
bool search(Node* root,int target){
	if(root==nullptr)
		return false;
	if(root->data==target)
		return true;
		return search(root->left,target)|| search(root->right,target);
}
void inorder(Node* root){
	if(root==nullptr){
		return;
	}
	inorder(root->left);
	cout<<root->data<<" ";
	inorder(root->right);
}
void preorder(Node* root){
    if(root==nullptr){
		return;
	}
	cout<<root->data<<" ";
	inorder(root->left);
	inorder(root->right);
}
void postorder(Node* root){
	if(root==nullptr){
		return;
	}
	inorder(root->left);
	inorder(root->right);
    cout<<root->data<<" ";

}
int main(){
	Node* root=new Node(18);
	root->left=new Node(10);
	root->right=new Node(25);
	root->left->left=new Node(7);
	root->left->right=new Node(12);
	root->left->left->left=new Node(4);
	root->left->left->right=new Node(9);
	root->right->left=new Node(22);
	root->right->right=new Node(28);
	root->right->left->left=new Node(21);
	root->right->left->right=new Node(24);
	cout<<"Traversal Inorder:";
	inorder(root);
	cout<<"\n Traversal Preorder:";
	preorder(root);
	cout<<"\n Traversal Postorder:";
	postorder(root);
	cout<<endl;
	int n;
	cout<<"Enter a number that you want to know here:";
	cin>>n;
	cout<<"\n"<<search(root,n);
	return 0;
}