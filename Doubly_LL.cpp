#include<iostream> 
using namespace std; 
 
class Node {
public: 
    int data;
    Node* prev;
    Node* next;

    Node(int val) {
        data = val;
        prev = next = NULL;
    }
};

class DoublyLL {
    Node* head;
    Node* tail;

public:
    DoublyLL() {
        head = tail = NULL;
    }

    void push_front(int val) {
        Node* newNode = new Node(val);
        if(head == NULL) {
            head = tail = newNode;
        } 
        else {
            newNode->next = head;
            head->prev = newNode;
            head =  newNode;
        }
    } 

    void push_back(int val) {
        Node* newNode = new Node(val);
        if(head == NULL) {
            head = tail = newNode;
        }
        else {
            newNode->next = NULL;
            newNode->prev = tail;
            tail->next = newNode;
            tail = newNode;
        }
    }

    void pop_front() {
        Node* temp = head;
        head = head->next;
        if(head != NULL) {
            head->prev = NULL;
            temp->next = NULL;

            delete temp;
        }
    }

    void pop_back() {
        Node* temp = tail;
        tail = tail->prev;
        if(tail != NULL) {
            tail->next = NULL;
            temp->prev = NULL;

            delete temp;
        }
    }

    void show() {
        Node* temp = head;
        while(temp != NULL) {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    DoublyLL dll;
    dll.push_back(10);
    dll.push_back(20);
    dll.push_back(30);
    dll.show();

    dll.pop_front();
    dll.show();

    dll.pop_back();
    dll.show();

    

    return 0;
}