#include <iostream>
#include <conio.h>
using namespace std;

int main() {
    int number;
    string name;

    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter a number: ";
    cin >> number;

    cout << "Hello, " << name << "! You entered the number " << number << "." << endl;

    return 0;
}