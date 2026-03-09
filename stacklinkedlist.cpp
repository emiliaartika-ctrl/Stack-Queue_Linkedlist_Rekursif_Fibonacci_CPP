#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top = NULL;
int dataPop;

void push(int value){
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

void pop(){
    if(top == NULL){
        return;
    }
    
    Node* temp = top;
    dataPop = temp->data;
    top = top->next;
    delete temp;

}

int main(){

    push(10);
    push(15);
    push(20);
    push(25);
    push(30);
    push(35);


    cout << "Data Stack Sebelum POP : " << endl;

    Node* temp = top;

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL";

    pop();

    cout << "\nData Stack Setelah POP : " << endl;

    temp = top;

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL";
    cout << "\nData yang di POP : " << dataPop;
    return 0;

}