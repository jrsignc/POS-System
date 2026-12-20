
#include <iostream>

#include "login.h"
#include "products.h"
#include "categories.h"
#include "inventory.h"
#include "receipt.h"
#include "checkout.h"

using namespace std;

int main() {

    int choice;

    // LOGIN
    if (login() == false) {
        return 0;
    }

    // MAIN MENU
    do {

        cout << "\n====================================\n";
        cout << "          CHOWKING POS SYSTEM\n";
        cout << "====================================\n";

        cout << "1. New Order\n";
        cout << "2. Inventory Management\n";
        cout << "3. View Products\n";
        cout << "4. Logout / Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                checkout();
                break;

            case 2:
                inventory();
                break;

            case 3:
                displayProducts();
                break;

            case 4:
                cout << "\nThank you for using Chowking POS!\n";
                break;

            default:
                cout << "\nInvalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
