#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};
void insertFirst(Node*& head, int value){
    Node* newNode = new Node;
    newNode -> data = value;
    newNode -> next = head;
    head = newNode;
}
void insertLast(Node*& head,int value){
    Node* newNode = new Node;
    newNode ->data = value;
    newNode ->next = NULL;
    if (head == NULL){
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp -> next != NULL) {
        temp = temp -> next;
    }
    temp -> next = newNode;
}
int main(){
    Node* head = NULL;

    insertFirst(head,80);
    insertFirst(head,90);
    insertLast(head,100);

    Node* temp = head;

   while (temp != NULL){
        cout << temp -> data << "->";
        temp = temp -> next;
    }
}