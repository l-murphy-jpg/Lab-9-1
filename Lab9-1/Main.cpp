#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int SIZE = 10;
    int arr[SIZE];

    srand(time(0));

    // Fill array with random 4‑digit integers
    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 9000 + 1000;  // ensures 1000–9999
    }

    // 1. Every element in order
    cout << "The random integers: ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << "  ";
    }
    cout << endl;

    // 2. Elements at even indices
    cout << "Even indices:        ";
    for (int i = 0; i < SIZE; i += 2) {
        cout << arr[i] << "  ";
    }
    cout << endl;

    // 3. Even-valued elements
    cout << "Even values:         ";
    for (int i = 0; i < SIZE; i++) {
        if (arr[i] % 2 == 0)
            cout << arr[i] << "  ";
    }
    cout << endl;

    // 4. Reverse order
    cout << "Reversed order:      ";
    for (int i = SIZE - 1; i >= 0; i--) {
        cout << arr[i] << "  ";
    }
    cout << endl;

    // 5. First and last
    cout << "First and last:      ";
    cout << arr[0] << "  " << arr[SIZE - 1] << endl;

    return 0;
}