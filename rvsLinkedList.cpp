#include <iostream>
#include <vector>
using namespace std;
struct Node{
	int value;
	Node* next;
};

void createNode(Node*& head , int value){
	if(head == NULL){
		cout<< " list rong.\n";
		return;
	}
	Node* node = new Node();
	node->value = value;
	node->next = head;
	head = node;
}

void rvsLinkedList(Node*& head){
	Node* prev = NULL;
	Node* curr = head;
	
	while(curr != NULL){
		Node* temp = curr->next ;
		curr->next = prev;
		prev = curr;
		curr = temp;
	}
	head = prev;
}

void printList(Node* head ){
    if(head == NULL){
        cout << " list null";
    }
    else{
        while(head != NULL){
            cout << head->value <<"->";
            head = head->next ;
        }
        cout << "NULL";
    }
}
int main(){
	Node* head = new Node();
	createNode(head,1);
	createNode(head,2);
	createNode(head,3);
	createNode(head,4);
	printList(head);
	
	rvsLinkedList(head);
	
	cout<<"\n";
	printList(head);
}
