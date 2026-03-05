#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* head = NULL;
Node* tail = NULL;

void insertFirst(int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL)
        head->prev = newNode;
    else
        tail = newNode;

    head = newNode;
}

void insertLast(int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->next = NULL;
    newNode->prev = tail;

    if (tail != NULL)
        tail->next = newNode;
    else
        head = newNode;

    tail = newNode;
}

void insertNext(int key, int data) {
    Node* temp = head;

    while (temp != NULL && temp->data != key)
        temp = temp->next;

    if (temp == NULL) {
        cout << "Node tidak ditemukan\n";
        return;
    }

    Node* newNode = new Node();
    newNode->data = data;
    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != NULL)
        temp->next->prev = newNode;
    else
        tail = newNode;

        temp->next = newNode;
}

void deleteFirst() {
    if (head == NULL) {
        cout << "List kosong\n";
        return;
    }

    Node* temp = head;
    head = head->next;

    if (head != NULL)
        head->prev = NULL;
    else
        tail = NULL;

    delete temp;
}

void deleteLast() {
    if (tail == NULL) {
        cout << "List kosong\n";
        return;
    }

    Node* temp = tail;
    tail = tail->prev;

    if (tail != NULL)
        tail->next = NULL;
    else
        head = NULL;

    delete temp;
}

void deleteNode(int key) {
    Node* temp = head;

    while (temp != NULL && temp->data != key)
        temp = temp->next;

    if (temp == NULL) {
        cout << "Node tidak ditemukan\n";
        return;
    }

    if (temp == head)
        deleteFirst();
    else if (temp == tail)
        deleteLast();
    else {
        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;
        delete temp;
    }
}

void display() {
    Node* temp = head;

    cout << "Data List: ";
    while (temp != NULL) {
        cout << temp->data;
        if (temp->next != NULL)
            cout << " <-> ";
        temp = temp->next;
    }
    cout << endl;
}
int main() {

    cout << "Insert First: 10\n";
    insertFirst(10);

    cout << "Insert Last: 20\n";
    insertLast(20);

    cout << "Insert Next (setelah 10): 15\n";
    insertNext(10, 15);

    display();

    cout << "\nDelete First\n";
    deleteFirst();
    display();

     cout << "\nDelete Last\n";
    deleteLast();
    display();

    cout << "\nInsert Last: 30\n";
    insertLast(30);
    insertLast(40);
    display();

    cout << "\nDelete Node: 30\n";
    deleteNode(30);
    display();

    return 0;
}