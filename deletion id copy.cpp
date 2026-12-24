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
     Node* previous = nullptr;
     Node* del = nullptr;
     Node* current = head;
     Node* display = head;
     while (true) {
          if (head == nullptr) {
               cout << "Unable to delete, no more data available." << endl;
               break;
          } else {
               cout << "STUDENT DATA" << endl;
               display = head;
               while (display != nullptr) {
                    cout << "Name: " << display->name << endl;
                    cout << "ID: " << display->id << endl;

                    display = display->next;
               }
          }
          
          cout << "Would you like to delete student data? [Y/N]" << endl;
          cout << "Your choice = "; cin >> choice; choice = toupper(choice);
          if (choice == 'Y') {
               previous = nullptr;
               current = head;
               cout << "Please insert specific ID according to the data above." << endl;
               cout << "Your input = "; cin >> targetID;

               bool found = false;

               while (current != nullptr) {
                    if (current->id == targetID) {
                         found = true;
                         if (head->id == targetID) {
                              del = current; 
                              current = current->next; 
                              head = current; 
                              previous = nullptr;
                              delete del;
                         } else {
                              del = current; 
                              previous->next = current->next;
                              delete del;
                         }
                         break;
                    } else {
                         previous = current; current = current->next;
                    }
               }  
               
               if (!found) {
                    cout << "Student ID not found." << endl;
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