#include <iostream>
#include <string>
using namespace std;

void greet(string name) {
    cout << "Hello, " << name << "!Welcome to Git Practical Assignment 3." << endl;
}

int main() {
    string student;
    cout<<"Enter your name: ";
    cin>>student;
    greet(student);
    return 0;
}

void farewell(string name) {
    cout << "Goodbye, " << name << "! See you next time." << endl;
}

