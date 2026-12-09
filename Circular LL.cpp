#include<iostream> 
using namespace std; 
 
class Node {
public:
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = NULL;
    }
};

class List {
    Node* head;
    Node* tail;

public:
    List() {
        head = tail = NULL;
    }

    void insertAtHead(int val) {
        Node* newNode = new Node(val);
        if(head == NULL) {
            head = tail = newNode;
            tail->next = head;
        }
        else {
            newNode->next = head;
            head = newNode;
            tail->next = head;
        }
    }

    void insertAtTail(int val) {
        Node* newNode = new Node(val);
        if(head == NULL) {
            head = tail = newNode;
            tail->next = newNode;
        }
        else {
            tail->next = newNode;
            newNode->next = head;
            tail = newNode;
        }
    }

    void deleteAtHead() {
        Node* temp = head;
        if(head == NULL) {
            return;
        }
        else if(head == tail) {
            delete head;
            head = tail = NULL;
        }
        else {
            head = head->next;
            tail->next = head;
            temp->next = NULL;
            delete temp;
        }
    }

    void deleteAtTail() {
        Node* temp = tail;
        Node* prev = head;
        if(head == NULL) {
            return;
        }
        else if(head == tail) {
            delete head;
            head = tail = NULL;
        }
        else {
            while(prev->next != tail) {
                prev = prev->next;
            }
            tail = prev;
            tail->next = head;
            temp->next = NULL;
            delete temp;
        }
    }

    void display() {
        if(head == NULL) return;

        cout << head->data << " -> ";
        Node* temp = head->next;
        while(temp != head){
            cout << temp->data << " -> " ;
            temp = temp->next;
        }
        cout << head->data << endl;
    }
};

int main() {
    List cll;
    cll.insertAtHead(1);
    cll.insertAtHead(2);
    cll.display();

    cll.insertAtTail(0);
    cll.display();

    cll.deleteAtHead();
    cll.display();

    cll.deleteAtTail();
    cll.display();
    
    return 0;
}