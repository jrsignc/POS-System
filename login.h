#ifndef LOGIN_H
#define LOGIN_H

#include <iostream>
#include <conio.h>
#include <cstring>
#include <string>
using namespace std;

string cashierName;

bool login() {

    char username[20], password[20], ch;
    int i = 0;

    cout << "====================================\n";
    cout << "          CHOWKING POS SYSTEM\n";
    cout << "====================================\n";

    cout << "Username: ";
    cin.width(20);
    cin >> username;
    cout << "Password: ";

    while ((ch = _getch()) != '\r') {
        if (ch == '\b') {
            if (i > 0) {
                cout << "\b \b";
                i--;
            }
        }

        else if (i < 19) {
            password[i] = ch;
            i++;
            cout << '*';
        }
    }

    password[i] = '\0';
    cout << "\n" endl;

    if (strcmp(username, "Joross") == 0 &&
        strcmp(password, "admin123") == 0) {

        cashierName = "Admin 1";
        cout << "\nLogin Successful!\n";
        cout << "Welcome, Admin 1!\n";
        return true;
    }

    else if (strcmp(username, "cashier2") == 0 &&
             strcmp(password, "Mang2") == 0) {
        
        cashierName = "Cashier 2";
        cout << "\nLogin Successful!\n";
        cout << "Welcome, Cashier 2!\n";
        return true;
    }

    else {
        cout << "\nInvalid username or password!\n";
        return 0;
    }
}

#endif
