#include <iostream>
#include <string>
using namespace std;

struct Node {
     string name;
     string id;
     Node* next;
};

int main() {
     Node* newNode1 = new Node;
     Node* newNode2 = new Node;

     newNode1->name = "Estelle Bright";
     newNode1->id = "23293539";
     newNode1->next = newNode2;

     newNode2->name = "Joshua Bright";
     newNode2->id = "29429729";
     newNode2->next = nullptr;

     cout << "--- STUDENT DATA ID ---" << endl;
     cout << "Student 1" << endl;
     cout << "Name: " << newNode1->name << endl;
     cout << "ID: " << newNode1->id << endl;

     cout << "Student 2" << endl;
     cout << "Name: " << newNode1->next->name << endl;
     cout << "ID: " << newNode1->next->id << endl;
     
     return 0;
};