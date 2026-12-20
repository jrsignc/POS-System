#ifndef INVENTORY_H
#define INVENTORY_H

#include <iostream>
#include "products.h"
using namespace std;

void inventory() {

    int choice, productChoice, quantity;

    cout << "\n====================================\n";
    cout << "         INVENTORY MANAGEMENT\n";
    cout << "====================================\n";
    cout << "1. View Inventory\n";
    cout << "2. Add Stocks\n";
    cout << "3. Reduce Stocks\n";
    cout << "4. Return to Main Menu\n";

    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1) {
        displayProducts();
    }

    else if (choice == 2 || choice == 3) {
        displayProducts();
        cout << "\nEnter product number: ";
        cin >> productChoice;

        if (productChoice >= 1 && productChoice <= 50) {
            int index = productChoice - 1;
            cout << "Enter quantity: ";
            cin >> quantity;

            if (quantity <= 0) {
                cout << "Invalid quantity!\n";
            }

            else if (choice == 2) {
                stock[index] += quantity;
                cout << "\nStocks added successfully!\n";
                cout << "New stock: " << stock[index] << endl;
            }

            else if (choice == 3) {

                if (quantity > stock[index]) {
                    cout << "Insufficient stocks!\n";
                }

                else {
                    stock[index] -= quantity;
                    cout << "\nStocks reduced successfully!\n";
                    cout << "Remaining stock: "
                         << stock[index] << endl;
                }
            }
        }

        else {
            cout << "Invalid product number!\n";
        }
    }

    else if (choice == 4) {
        cout << "\nReturning to main menu...\n";
    }

    else {
        cout << "Invalid choice!\n";
    }
}
#endif
