#include <iostream>
#include <conio.h>
using namespace std;

int& getElement(int arr[], int index) {
    return arr[index];
}

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};

    cout << "Original value at index 2: " << numbers[2] << endl;

    // Modify the value at index 2 using reference return
    getElement(numbers, 2) = 100;

    cout << "Modified value at index 2: " << numbers[2] << endl;

    return 0;
}