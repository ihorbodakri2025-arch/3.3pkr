#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = nullptr;
    newNode->next = nullptr;
    return newNode;
}

void append(Node*& head, int value) {
    Node* newNode = createNode(value);

    if (!head) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
}

void printList(Node* head) {
    Node* temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

void duplicateValue(Node*& head, int x) {
    Node* temp = head;

    while (temp) {
        if (temp->data == x) {
            Node* newNode = createNode(x);

            newNode->next = temp->next;
            newNode->prev = temp;

            if (temp->next) {
                temp->next->prev = newNode;
            }

            temp->next = newNode;

            temp = newNode->next;
        }
        else {
            temp = temp->next;
        }
    }
}

int main() {
    Node* head = nullptr;

    append(head, 1);
    append(head, 5);
    append(head, 3);
    append(head, 5);
    append(head, 7);

    cout << "Original list: ";
    printList(head);

    int x;
    cout << "Enter value to duplicate: ";
    cin >> x;

    duplicateValue(head, x);

    cout << "Modified list: ";
    printList(head);

    return 0;
}