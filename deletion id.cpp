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
     Node* del = new Node;

     node1->name = "Estelle"; node1->id = "001"; node1->next = node2;
     node2->name = "Joshua"; node2->id = "002"; node2->next = node3;
     node3->name = "Cassius"; node3->id = "003"; node3->next = nullptr;

     Node* head = node1;
     Node* tail = node3;
     Node* previous = nullptr;
     Node* current = head;
     while (true) {
          if (current == nullptr && previous == nullptr) {
               cout << "Unable to delete, no more data available." << endl;
               break;
          } else {
               cout << "STUDENT DATA" << endl;
               if (previous != nullptr) {
                    cout << "Name: " << previous->name << endl;
                    cout << "ID: " << previous->id << endl;
               }
               while (current != nullptr) {
                    cout << "Name: " << current->name << endl;
                    cout << "ID: " << current->id << endl;

                    current = current->next;
               }
          }
          
          cout << "Would you like to delete student data? [Y/N]" << endl;
          cout << "Your choice = "; cin >> choice; choice = toupper(choice);
          if (choice == 'Y') {
               current = head;
               cout << "Please insert specific ID according to the data above." << endl;
               cout << "Your input = "; cin >> targetID;

               while (true) {
                    if (current == nullptr) {
                         if (previous->id == targetID) {
                              del = previous; delete del; previous = nullptr;
                              break;
                         } else {
                              cout << "Unable to delete, no more data available." << endl;
                              break;
                         }
                         
                    } else {
                         if (current->id == targetID) {
                         del = current; current = current->next; head = current;
                         delete del;
                         break;
                         } else {
                              previous = current; current = current->next;
                         }
                    }
                    
                    }
          } else if(choice == 'N') {
               break;
          } else {
               cout << "Input are not recognized, please try again" << endl;
          }
     }

     cout << "Thank you for using this program, see you later!";
     return 0;
}