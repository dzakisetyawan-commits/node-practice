#include <iostream>
#include <string>
#include <cctype>
using namespace std;

struct Node {
     string name;
     string id;
     Node* next;
};

char choice;
string targetID;

int main() {
     Node* node1 = new Node;
     Node* node2 = new Node;
     Node* node3 = new Node;

     node1->name = "Estelle"; node1->id = "001"; node1->next = node2;
     node2->name = "Joshua"; node2->id = "002"; node2->next = node3;
     node3->name = "Cassius"; node3->id = "003"; node3->next = nullptr;

     Node* head = node1;
     Node* tail = node3;
     Node* del = new Node;
     Node* previous = nullptr;
     Node* current = head;
     while (true) {
          if (current->id == targetID) {
               del = current;
               current = current->next;
               delete del;
          } else {
               previous = current;
               current = current->next;
          }
}