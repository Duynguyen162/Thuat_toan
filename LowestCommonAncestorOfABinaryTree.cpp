#include <iostream>
#include<queue>
using namespace std;

struct Node{
	int value;
	Node* left;
	Node* right;
};

Node* createNode(int value){
	Node* node = new Node();
	node->value = value;
	node->left = NULL;
	node->right = NULL;
	return node;
}
void autoCreate(Node*& root , int value){
	if(root == NULL){
		root = createNode(value);
		return;
	}
	queue<Node*> q;
	q.push(root);
	
	while(!q.empty()){
		Node* temp = q.front();
		q.pop();
		if(temp->left == NULL ){
			temp->left = createNode(value);
			return; 
		}else{
			q.push(temp->left);
		}
		
		if(temp->right == NULL){
			temp->right = createNode(value);
			return;
		}else {
			q.push(temp->right );
		}
	}
}


Node* shareFather(Node* root , int p , int q){
	if(root == NULL || root->value  == p || root->value  == q){
		return root;
	}
	
	Node* left = shareFather(root->left , p , q );
	Node* right = shareFather(root->right , p ,q);
	
	if(left != NULL && right != NULL){
		return root;
	}
	
	return (left != NULL) ? left : right;
}



int main(){
	Node* root = NULL;
	autoCreate(root,1);
	autoCreate(root,2);
	autoCreate(root,3);
	autoCreate(root,4);
	autoCreate(root,5);
	autoCreate(root,6);
	autoCreate(root,7);
	autoCreate(root,8);
	
	Node* father = shareFather(root, 6, 8);
	cout<< father->value ;
	
	
	
	
}
