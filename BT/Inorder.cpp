#include<iostream>
using namespace std;
struct node{
	int data;
	struct node *left;
	struct node*right;
	node (int val){
		data =val;
		left =NULL;
		right= NULL;
	}	
};
//Inorder
void inorder(struct node* root){
    if(root==NULL){
    	return;
	}
	inorder(root->left);
	cout<<root->data<<" ";
	inorder(root->right);
}
 
int main(){
	
	struct node*root= new node(20);
	root->left= new node(25);
	root->right= new node(13);
	root->left->left= new node(40);
	root->left->right= new node(15);
	root->right->left= new node(62);
	root->right->left= new node(70);	
	 inorder(root);
	return 0;
}

