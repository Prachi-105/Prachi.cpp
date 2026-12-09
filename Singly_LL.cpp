#include<iostream>
#include<string>
#include<vector>
#include<climits>
#include<stack>
#include<sstream>
#include<algorithm>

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

    void push_front(int val) {
        Node* newNode = new Node(val);
        if(head == NULL) {
            head = tail = newNode;
            return;
        }
        else {
            newNode->next = head;
            head = newNode;
        }
    }

    void push_back(int val) {
        Node* newNode = new Node(val);
        if(head == NULL) {
            head = tail = newNode;
            return;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void pop_front() {
        if(head == NULL) {
            cout << "LL is empty...\n";
            return;
        }
        Node* temp = head;
        head = head->next;
        temp->next = NULL;

        delete temp;
    }

    void pop_back() {
        if(head == NULL) {
            cout << "LL is empty...\n";
            return;
        }
        Node* temp = head;
        while(temp->next != tail) {
            temp = temp->next;
        }
        temp->next = NULL;
        delete tail;
        tail = temp;
    }

    void printLL() {
        Node* temp = head;
        while(temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    } 

    void insert(int val, int pos) {
        if(pos < 0) {
            cout << "Invalid position\n";
            return;
        }
        if(pos == 0) {
            push_front(val);
            return;
        }
        Node* temp = head;
        for(int i = 0 ; i < pos-1 ; i++) {
            temp = temp->next;
        }
        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    int search(int key) {
        Node* temp = head;
        int idx = 0;
        
        while(temp != NULL) {
            if(temp->data == key) {
                return idx;
            }
            temp = temp->next;
            idx++;
        }
        return -1;
    }

    void reverse() {
        Node* prev = NULL;
        Node* curr = head;
        Node* next = NULL;

        while(curr != NULL) {
            next = curr->next;
            curr->next = prev;

            prev = curr;
            curr = next;
        }
        head = prev;
    }

    int size() {
        Node* curr = head;
        int size = 0;
        
        while(curr != NULL) {
            size++;
            curr = curr->next;
        }
        return size;
    }

    void middle() {
        Node* slow = head; 
        Node* fast = head;

        while(fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        cout << "Mid: " << slow->data;
    }

    void reverseByK(int k) {
        Node* prev = NULL;
        Node* curr = head;
        Node* next = NULL;
        int count = 0;

        while(curr != NULL && count < k) {
            next = curr->next;
            curr->next = prev;

            prev = curr;
            curr = next;
            count++;
        }
        head->next = curr;
        head = prev;
    }
};

int main() {
    List l;

    l.push_front(2);
    l.push_front(3);
    l.push_front(4);
    l.push_front(5);

    l.printLL();

    l.push_back(1);

    l.printLL();

    l.pop_front();

    l.printLL();

    l.pop_back();

    l.printLL();

    l.insert(9,2);

    l.printLL();

    cout << l.search(2) << "\n";

    l.reverse();
    
    l.printLL();

    cout << l.size() << "\n";

    l.middle();

    cout << "\n";

    l.reverseByK(3);

    l.printLL();
    return 0;
}