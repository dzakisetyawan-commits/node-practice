#include <iostream>
#include <string>
#include <cctype>
using namespace std;

struct Node {
     string name;
     string id;
     Node* next;
};

char choose;

int main() {
     Node* node1 = new Node;
     Node* node2 = new Node;

     node1->name = "Estelle"; node1->id = "245048"; node1->next = node2;
     node2->name = "Joshua"; node2->id = "249924"; node2->next = nullptr;

     choose = toupper(choose);
     cout << "Would you like to input a new student? [Y/N]" << endl;
     cin >> choose;

     if (choose == 'Y') {
          Node* node3 = new Node;
          cout << "STUDENT REGISTRATION" << endl;
          while (true) {
               cout << "Please input new username: "; cin >> node3->name;
               cout << "Please input an id (6 characters): "; cin >> node3->id;

               if (node3->id.length() != 6) {
                    cout << "ID length should be 6, please try again." << endl;
               } else {
                    break;
               }
          }
          node2->next = node3;
          node3->next = nullptr;
     }
     
     Node* current = node1;

     cout << "STUDENT LIST" << endl;
     while (current != nullptr) {
          cout << "Name: " << current->name << endl;
          cout << "ID: " << current->id << endl;

          current = current->next;
     }

     return 0;
}