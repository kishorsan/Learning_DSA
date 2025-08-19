#include<iostream>

class Node {
private:
    // Data field - can only be integer
    int data;

public:
    // Pointer to the next node
    Node* next;
    // Constructor to initialize the node with data !
    int getData() {return this->data; }
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }

    void printList(){
        Node* node = this; 
        while(node->next){
            std::cout << node->getData() << " -> ";
            node = node->next;
        }
        std::cout << node->getData() << std::endl;
    }

    int length(Node* node){
        int n = 1;
        while (node->next){
            n++;
            node = node->next;
        }
        return n;
    }

    bool search(Node* node, int num) {
        while (node->next) {
            if (node->data == num){
                return true;
            }
            node = node->next;
        }
        return (node->data == num);
    }

    // Insert in the beginning of a Linked List
    Node* insert(int num){
        Node* node = new Node(num);
        node->next = this;
        return node;
    }

    // Insert in the end of a Linked List
    Node* insert(int num, bool end){
        Node* node = this;
        while (node->next) {node = node->next; }
        node->next = new Node(num); 
        return this;
    }

    // Insert a Node after and after a Given Node in Linked List

    Node* insert(int num, int nodeVal, bool behind){
        Node* prev = this;
        Node* node = this->next;

        // before a given node 
        while (node->next && behind) {
            if (prev->next->data == nodeVal) {
                Node* newNode = new Node(num);
                prev->next = newNode;
                newNode->next = node;
                return this;
            }
            prev = node;
            node = node->next;
        }

        // after a given node !
        while (node->next && !behind) {
            if (prev->data == nodeVal) {
                Node* newNode = new Node(num);
                prev->next = newNode;
                newNode->next = node;
                return this;
            }
            prev = node;
            node = node->next;
        }
        return this;
    }

    // Insert a Node At a Specific Position in Linked List
    Node* insert(int num, int pos){
        Node* newNode = new Node(num);
        Node* node = this;
        --pos;
        while (pos-1) {
            --pos;
            node = node->next;
        }
        newNode->next = node->next;
        node->next = newNode;
        return this;
    }
};


int main() {
    Node* head = new Node(1);
    Node* node = head;
    for(int i = 2; i <= 10; i++){
        node->next = new Node(i);
        node = node-> next;
    }
    head->printList();
    std::cout << head->length(head) << std::endl;
    bool isAvailable = head->search(head, 9);
    if (isAvailable) {
        std::cout << "Found the Number in Linked List!\n";
    } else {
        std::cout << "Number is not found in Linked List\n";
    }
    head = head->insert(0);
    head->printList();
    
    head = head->insert(11, true);
    head->printList();

    head = head->insert(80, 8, false);
    head->printList();

    head = head->insert(88, 8, true);
    head->printList();
    
    head = head->insert(20, 3);
    head->printList();

    return 0;
}