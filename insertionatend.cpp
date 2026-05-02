#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int value) {
        data = value;
        next = NULL;
    }
};

int main() {
    node* head;
    node* A1;

    head = new node(4);
    A1 = new node(5);     // FIRST create A1
    head->next = A1;      // THEN link it

    node* vansh = head;

    while (vansh != NULL)
    {
        cout << vansh->data << " ";
        vansh = vansh->next;   // move forward
    }


}