#include <iostream>
#include <string>
using namespace std;

struct Node {
     string name;
     string id;
     Node* next;
};

int main() {
     Node* newNode = new Node;

     newNode->name = "Estelle";
     newNode->id = "2501230101";

     cout << "--- COLLEGE STUDENT ID ---\n" << endl;
     cout << "Name: " << newNode->name << endl;
     cout << "ID: " << newNode->id << endl;
};