#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;
int dataPop;

void enqueue(int value){
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    if (front == NULL){
        front = rear = newNode;
        return;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
}

void dequeue(){
    if(front == NULL){
        return;
    }

    Node* temp = front;
    dataPop = temp->data;
    front = front->next;
    delete temp;
}

int main(){

    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    cout << "Data Queue : " << endl;

    Node* temp = front;

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL";

    dequeue();

    cout << "\nData yang Sudah Dequeue : " << endl;

    temp = front;

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL";
    cout << "\nData yang di Dequeue : " << dataPop;
    return 0;
}
