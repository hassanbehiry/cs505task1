#ifndef LINKED_LIST_H
#define LINKED_LIST_H
#include <stdexcept>
#include <iostream>
using namespace std;


struct Node {
    int data;
    Node* next;
};

class LinkedList {
private:
    Node* head; 
    
public:
    LinkedList();
    
    void insertAtBeginning(int value);
    void insertAtEnd(int value);
    void deleteFirst();
    bool search(int value);
    void display();
    int countNodes();
    int getMaxValue();
    int getMinValue();
    void reverse();
    
    ~LinkedList();
};

#endif
