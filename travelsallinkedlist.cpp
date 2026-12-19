#include <iostream>
#include <string>
using namespace std;

struct Node {
     string name;
     string id;
     Node* next;
};

int main() {
     Node* node1 = new Node;
     Node* node2 = new Node;
     Node* node3 = new Node;

     node1->name = "Estelle Bright"; node1->id = "001"; node1->next = node2;
     node2->name = "Joshua Bright"; node2->id = "002"; node2->next = node3;
     node3->name = "Cassius Bright"; node3->id = "003"; node3->next = nullptr;

     Node* head = node1;
     Node* current = head;
     cout << "--- STUDENT DATA ---" << endl;
     
     while (current != nullptr) {
          cout << "Name: " << current->name << endl;
          cout << "ID: " << current->id << endl;

          current = current->next;
     };

     delete node1;
     delete node2;
     delete node3;

     return 0;
}