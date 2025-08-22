#include <iostream>
#include <conio.h>
using namespace std;


enum Color {
    RED,
    GREEN,
    BLUE,
    YELLOW
};

int main() {
    Color favoriteColor = GREEN;

    cout << "Favorite color code: " << favoriteColor << endl;

    switch (favoriteColor) {
        case RED:
            cout << "Favorite color is Red." << endl;
            break;
        case GREEN:
            cout << "Favorite color is Green." << endl;
            break;
        case BLUE:
            cout << "Favorite color is Blue." << endl;
            break;
        case YELLOW:
            cout << "Favorite color is Yellow." << endl;
            break;
        default:
            cout << "Unknown color." << endl;
    }

    return 0;
}