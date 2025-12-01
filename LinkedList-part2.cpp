#include "LinkedList.h_part1.cpp"

LinkedList::LinkedList() : head(nullptr) {}

void LinkedList::insertAtBeginning(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

void LinkedList::insertAtEnd(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;
    
    if (head == nullptr) {
        head = newNode;
        return;
    }
    
    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void LinkedList::deleteFirst() {
    if (head == nullptr) return;
    Node* temp = head;
    head = head->next;
    delete temp;
}

bool LinkedList::search(int value) {
    Node* temp = head;
    while (temp != nullptr) {
        if (temp->data == value) return true;
        temp = temp->next;
    }
    return false;
}

void LinkedList::display() {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int LinkedList::countNodes() {
    int count = 0;
    Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

int LinkedList::getMaxValue() 
{
    if (head == nullptr)
	{
    	throw runtime_error("The list is empty");
	} 
    int maxVal = head->data;
    Node* temp = head;
    while (temp != NULL) {
        if (temp->data > maxVal) {
            maxVal = temp->data;
        }
        temp = temp->next;
    }
    return maxVal;
}

int LinkedList::getMinValue() {
   if (head == nullptr) throw runtime_error("The list is empty");
    int minVal = head->data;
    Node* temp = head;
    while (temp != nullptr) {
        if (temp->data < minVal) {
            minVal = temp->data;
        }
        temp = temp->next;
    }
    return minVal;
}

void LinkedList::reverse() {
    Node* prev = nullptr;
    Node* current = head;
    Node* next = nullptr;
    
    while (current != nullptr) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    head = prev;
}

LinkedList::~LinkedList() {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}
