#include <iostream>
#include <string>
#include <cctype>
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

     node1->name = "Estelle"; node1->id = "001"; node1->next = node2;
     node2->name = "Joshua"; node2->id = "002"; node2->next = node3;
     node3->name = "Cassius"; node3->id = "003"; node3->next = nullptr;

     Node* head = node1;
     Node* tail = node3;

     while (true) {
          char choose;
          cout << "Would you like to input a new student data? [Y/N]" << endl;
          cout << "Your answer: "; cin >> choose;
          choose = toupper(choose);

          if (choose == 'Y') {
               cout << "STUDENT REGISTRATION" << endl;
               while (true) {

                    Node* newNode = new Node;

                    cout << "Please input the name: ";
                    getline(cin >> ws, newNode->name);

                    cout << "Please input the ID (3 characters): ";
                    cin >> newNode->id;

                    if (newNode->id.length() != 3) {
                         cout << "ID should be 3 characters long. Please try again." << endl;
                         delete newNode;
                         continue;
                    }

                    newNode->next = nullptr;
                    tail->next = newNode;
                    tail = newNode;

                    while (true) {
                         cout << "Would you like to input another student? [Y/N]" << endl;
                         cout << "Your choice: ";
                         cin >> choose;

                         choose = toupper(choose);

                         if (choose == 'Y') {
                              break;
                         } else if (choose == 'N') {
                              break;
                         } else {
                              cout << "Input is not valid. Please try again." << endl;
                         }
                    }

                    if (choose == 'N') {
                         break;
                    }
               }
               
               Node* current = head;
               cout << "STUDENT DATA LIST" << endl;
               while (current != nullptr) {
                    cout << "Name: " << current->name << endl;
                    cout << "ID: " << current->id << endl;

                    current = current->next;
               }
               break;
          } else if (choose != 'Y' && choose != 'N') {
               cout << "Input is not valid"; choose = '\0';
          } else {
               break;
          }
     }  

     Node* current = head;
     while (current != nullptr) {
          Node* temp = current;
          current = current->next;
          delete temp;
     }

     return 0;
}