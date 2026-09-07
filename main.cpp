#include <iostream>

using namespace std;

int main()
{
    int choice;

    cout << "Letter System" << endl;

    cout << "1. Red" << endl;
    cout << "2. Green" << endl;
    cout << "3. Blue" << endl;
    cout << "Please choose your color: ";
    cin >> choice;

    switch (choice) {

        case 1:
            cout << "Color is Red";
            break;

        case 2:
            cout <<  "Color Is Green";
            break;

        case 3:
            cout << "Color is Blue";
            break;

        default:
            cout << "Invalid Option";
            break;
    }
    return 0;
}
