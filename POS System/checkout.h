
#ifndef CHECKOUT_H
#define CHECKOUT_H

#include <iostream>
#include "products.h"
#include "categories.h"
#include "receipt.h"
using namespace std;

void checkout() {

    int choice, productChoice, quantity;
    double total, payment, change;

    bool ordering = true;

    // C CLEAR
    for (int i = 0; i < 50; i++) {
        cart[i] = 0;
    }

    // PROD SELECT
    while (ordering) {

        displayCategories();

        cout << "Enter category: ";
        cin >> choice;

        if (choice == 0) {
            ordering = false;
        }

        else if (choice >= 1 && choice <= 5) {
            cout << "\n========== PRODUCTS ==========\n";
            for (int i = 0; i < 50; i++) {
                if (productCategory[i] == choice) {
                    cout << i + 1 << ". "
                         << products[i]
                         << " - P" << price[i]
                         << " | Stock: "
                         << stock[i] - cart[i]
                         << endl;
                }
            }

            cout << "\nEnter product number: ";
            cin >> productChoice;

            if (productChoice >= 1 && productChoice <= 50) {
                int index = productChoice - 1;

                if (productCategory[index] != choice) {
                    cout << "Invalid product selection!\n";
                }

                else {

                    cout << "Enter quantity: ";
                    cin >> quantity;

                    if (quantity <= 0) {
                        cout << "Invalid quantity!\n";
                    }

                    else if (quantity + cart[index] > stock[index]) {
                        cout << "Insufficient stocks!\n";
                    }

                    else {
                        cart[index] += quantity;
                        cout << "\nProduct added successfully!\n";
                    }
                }
            }

            else {
                cout << "Invalid product number!\n";
            }
        }

        else {
            cout << "Invalid category!\n";
        }
    }

    // CHECKOUT FUNC
    bool finished = false;
    while (!finished) {
        total = 0;

        cout << "\n====================================\n";
        cout << "             ORDER SUMMARY\n";
        cout << "====================================\n";

        int totalQuantity = 0;

        for (int i = 0; i < 50; i++) {

            if (cart[i] > 0) {

                double subtotal = cart[i] * price[i];

                cout << products[i]
                     << " | Qty: " << cart[i]
                     << " | Price: P" << price[i]
                     << " | Total: P" << subtotal
                     << endl;
                total += subtotal;
                totalQuantity += cart[i];
            }
        }

        cout << "------------------------------------\n";
        cout << "Total Quantity: " << totalQuantity << endl;
        cout << "TOTAL AMOUNT: P" << total << endl;

        cout << "\n1. Payment\n";
        cout << "2. Remove Item\n";
        cout << "3. Void Order\n";
        cout << "Enter choice: ";
        cin >> choice;

        // PAYMENT
        if (choice == 1) {
            if (total <= 0) {
                cout << "Your order is empty!\n";
            }

            else {

                cout << "\n========== PAYMENT ==========\n";
                cout << "1. Cash\n";
                cout << "2. Card\n";
                cout << "Enter payment method: ";
                cin >> choice;

                if (choice == 1) {

                    cout << "Enter cash amount: P";
                    cin >> payment;

                    if (payment >= total) {

                        change = payment - total;

                        receipt(total, payment, change, "Cash");

                        // DEDUCT STOCKS
                        for (int i = 0; i < 50; i++) {
                            stock[i] -= cart[i];
                        }
                        finished = true;
                    }

                    else {
                        cout << "Insufficient payment!\n";
                    }
                }

                else if (choice == 2) {
                    payment = total;
                    change = 0;

                    cout << "\nCard payment successful!\n";
                    receipt(total, payment, change, "Card");

                    // DEDUCT STOCKS
                    for (int i = 0; i < 50; i++) {
                        stock[i] -= cart[i];
                    }
                    finished = true;
                }
                else {
                    cout << "Invalid payment method!\n";
                }
            }
        }

        // REMOVE ITEM
        else if (choice == 2) {
            cout << "Enter product number to remove: ";
            cin >> productChoice;

            if (productChoice >= 1 && productChoice <= 50) {
                int index = productChoice - 1;

                if (cart[index] > 0) {
                    cart[index] = 0;
                    cout << "Product removed successfully!\n";
                }
                else {
                    cout << "Product not found in order!\n";
                }
            }
            else {
                cout << "Invalid product number!\n";
            }
        }

        // ORDER VOIDING
        else if (choice == 3) {
            cout << "\nOrder successfully cancelled!\n";
            for (int i = 0; i < 50; i++) {
                cart[i] = 0;
            }
            finished = true;
        }

        else {
            cout << "Invalid choice!\n";
        }
    }
}
#endif
