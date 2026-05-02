#include<iostream>
using namespace std;

class node {
public:
	int data;
	node*next;

	node(int value) {
		data=value;
		next=NULL;
	}
};

int main() {
	node*head=new node(10);
	node*a1=new node(20);
	node*a2=new node(30);
	node*a3=new node(40);
	head->next=a1;
	a1->next=a2;
	a2->next=a3;
	
	node*a4=new node(50);
	a4->next=head;
	head=a4;
	
	node*temp=head;
	while(temp!=NULL){
	    cout<<temp->data<<" ";
	    temp=temp->next;
	}
}
