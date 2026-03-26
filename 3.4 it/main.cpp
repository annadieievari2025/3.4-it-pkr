#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* createList(int n) {
    if (n <= 0) return nullptr;

    Node* head = new Node{ 1, nullptr };
    Node* current = head;

    for (int i = 2; i <= n; i++) {
        current->next = new Node{ i, nullptr };
        current = current->next;
    }

    current->next = head; 
    return head;
}

void printList(Node* head) {
    if (!head) return;

    Node* current = head;
    do {
        cout << current->data << " ";
        current = current->next;
    } while (current != head);

    cout << endl;
}

void swapPairs(Node* head) {
    if (!head || head->next == head) return;

    Node* current = head;

    do {
        Node* first = current;
        Node* second = current->next;

        if (second == head) break;

        int temp = first->data;
        first->data = second->data;
        second->data = temp;

        current = second->next;

    } while (current != head && current->next != head);
}

void deleteList(Node*& head) {
    if (!head) return;

    Node* current = head->next;

    while (current != head) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    delete head;
    head = nullptr;
}

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    Node* list = createList(n);

    cout << "Original list:\n";
    printList(list);

    swapPairs(list);

    cout << "After swapping pairs:\n";
    printList(list);

    deleteList(list);

    return 0;
}