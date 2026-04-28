#include <iostream>
using namespace std;

struct Node {
    string nama;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;

void enqueue(string nama) {
    Node* N = new Node;
    N->nama = nama;
    N->next = NULL;

    if (front == NULL)
        front = rear = N;
    else {
        rear->next = N;
        rear = N;
    }
}

void dequeue() {
    if (front == NULL) {
        cout << "Antrian kosong\n";
        return;
    }

    Node* temp = front;
    cout << "Melayani: " << temp->nama << endl;

    front = front->next;

    if (front == NULL)
        rear = NULL;
}

void display() {
    if (front == NULL) {
        cout << "Antrian kosong\n";
        return;
    }

    Node* curr = front;
    cout << "Isi antrian: ";
    while (curr != NULL) {
        cout << curr->nama << " ";
        curr = curr->next;
    }
    cout << endl;
}

int main() {
    enqueue("A");
    enqueue("B");
    enqueue("C");

    dequeue();

    enqueue("D");

    display();

    return 0;
}
