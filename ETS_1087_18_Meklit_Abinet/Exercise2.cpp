#include <iostream>
using namespace std;

int main() {
    int numbers[10] = {2, 4, 6, 8};

    // Read the remaining six elements
    for (int i = 4; i < 10; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> numbers[i];

        numbers[i] = numbers[i] * 2;
    }

    // Display all elements
    cout << "\nAll elements of the array are:" << endl;

    for (int i = 0; i < 10; i++) {
        cout << numbers[i] << " ";
    }

    return 0;
}