#include <iostream>
#include "LinkedList.h_part1.cpp"

using namespace std;

int main() {
    LinkedList list;
    

    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);
    
    cout << "the list after adding : ";
    list.display(); 
    
    
    if (list.search(20)) {
        cout << "The number was found 20" << endl;
    }
    
  
    cout << "The maximum : " << list.getMaxValue() << endl;
    cout << "the minimum : " << list.getMinValue() << endl;
    
   
    list.reverse();
    cout << "After the reverse : ";
    list.display();  
    
    return 0;
}
