
#include <iostream>
using namespace std;

int main() {
    int energy = 50;
    int choice = -1;

    cout << "=== Island Explorer V0.2 ===\n";

    while (choice != 0) {

        // Display current status
        cout << "\n------------------------\n";
        cout << "Energy: " << energy << endl;

        // Display menu
        cout << "1. Explore forest (-20)\n";
        cout << "2. Find food (-10)\n";
        cout << "3. Rest (+20)\n";
        cout << "0. Exit\n";
        cout << "Choose: ";

        // Input validation
        if (!(cin >> choice)) {
            cout << "Invalid input.\n";
            return 0;
        }

        // Process player's choice
        if (choice == 1) {
            if (energy >= 20) {
                energy -= 20;
                cout << "You found a cave!\n";
            } else {
                cout << "Not enough energy.\n";
            }

        } else if (choice == 2) {
            if (energy >= 10) {
                energy -= 10;
                cout << "You found coconuts!\n";
            } else {
                cout << "Not enough energy.\n";
            }

        } else if (choice == 3) {
            energy += 20;

            if (energy > 100) {
                energy = 100;
            }

            cout << "You rested.\n";

        } else if (choice == 0) {
            cout << "Goodbye!\n";

        } else {
            cout << "Invalid choice.\n";
        }

        cout << "Energy: " << energy << endl;
    }

    cout << "\n=== Game Over ===\n";

    return 0;
}

