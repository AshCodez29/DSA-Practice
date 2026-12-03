#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};
Node* tail = nullptr;

void deleteFirst() {
    if (tail == nullptr) return; 

    Node* head = tail->next;
    if (head == tail) {          
        delete head;
        tail = nullptr;
        return;
    }

    tail->next = head->next;
    delete head;
}
void deleteLast() {
    if (tail == nullptr) return; 

    Node* head = tail->next;
    if (head == tail) {      
        delete tail;
        tail = nullptr;
        return;
    }

    Node* curr = head;
    while (curr->next != tail) { // Stop at node just before tail
        curr = curr->next;
    }

    curr->next = tail->next;     // Point previous node to head
    delete tail;
    tail = curr;                 // Update tail
}

// Delete first occurrence of value x
void deleteValue(int x) {
    if (tail == nullptr) return;

    Node* curr = tail->next;
    Node* prev = tail;

    do {
        if (curr->data == x) {
            if (curr == prev) {      // Only 1 node in list
                delete curr;
                tail = nullptr;
            } else {
                prev->next = curr->next;
                if (curr == tail) {  // Deleting last node
                    tail = prev;
                }
                delete curr;
            }
            return;
        }
        prev = curr;
        curr = curr->next;
    } while (curr != tail->next);
}

void display() {
    if (tail == nullptr) {
        cout << "Empty\n";
        return;
    }
    Node* curr = tail->next;
    do {
        cout << curr->data << " ";
        curr = curr->next;
    } while (curr != tail->next);
    cout << "\n";
}

int main() {
    deleteFirst(); 
    deleteLast();  
    deleteValue(10); 
    display(); 
    return 0;
}