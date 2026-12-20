
#ifndef RECEIPT_H
#define RECEIPT_H

#include <iostream>
#include <iomanip>
#include <ctime>
#include "products.h"
#include "login.h"
using namespace std;

void receipt(double total, double payment,
             double change, string method) {

    time_t now = time(0);
    tm *localTime = localtime(&now);

    cout << "\n====================================\n";
    cout << "          CHOWKING RECEIPT\n";
    cout << "====================================\n";
    cout << "Date: "
         << localTime->tm_mon + 1 << "/"
         << localTime->tm_mday << "/"
         << localTime->tm_year + 1900 << endl;
    cout << "Cashier: " << cashierName << endl;
    cout << "------------------------------------\n";
    cout << fixed << setprecision(2);

    for (int i = 0; i < 50; i++) {
        if (cart[i] > 0) {
            cout << products[i] << endl;
            cout << "Qty: " << cart[i]
                 << " x P" << price[i]
                 << " = P" << cart[i] * price[i]
                 << endl;
        }
    }

    cout << "------------------------------------\n";

    cout << "Total Amount: P" << total << endl;
    cout << "Payment Method: " << method << endl;
    cout << "Amount Paid: P" << payment << endl;
    cout << "Change: P" << change << endl;

    cout << "====================================\n";
    cout << "       THANK YOU FOR ORDERING!\n";
    cout << "====================================\n";
}

#endif
