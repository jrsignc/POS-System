
#ifndef PRODUCTS_H
#define PRODUCTS_H

#include <iostream>
#include <string>
using namespace std;

string products[50] = {

    // LAURIAT
    "Pork Lauriat",
    "Beef Lauriat",
    "Chicken Lauriat",
    "Fish Lauriat",
    "Sweet and Sour Pork Lauriat",
    "Fried Chicken Lauriat",
    "Wonton Lauriat",
    "Shanghai Lauriat",
    "Beef Chao Fan Lauriat",
    "Pork Chao Fan Lauriat",

    // CHAO FAN
    "Pork Chao Fan",
    "Beef Chao Fan",
    "Yang Chow Chao Fan",
    "Wonton Chao Fan",
    "Siomai Chao Fan",
    "Shanghai Chao Fan",
    "Chicken Chao Fan",
    "Fried Chicken Chao Fan",
    "Plain Chao Fan",
    "Special Chao Fan",

    // DIMSUM
    "Pork Siopao",
    "Asado Siopao",
    "Pork Siomai",
    "Sharksfin Siomai",
    "Buchi",
    "Lumpiang Shanghai",
    "Fried Wonton",
    "Steamed Wonton",
    "Chinese Kikiam",
    "Pork Dumplings",

    // DRINKS
    "Iced Tea",
    "Coke",
    "Sprite",
    "Royal",
    "Bottled Water",
    "Pineapple Juice",
    "Orange Juice",
    "Lemonade",
    "Coffee",
    "Milk Tea",

    // DESSERTS
    "Halo-Halo",
    "SuperSangkap Halo-Halo",
    "Buchi Dessert",
    "Leche Flan",
    "Mango Jelly",
    "Mais Con Yelo",
    "Ube Dessert",
    "Chocolate Sundae",
    "Vanilla Sundae",
    "Ice Cream"
};

int productCategory[50] = {

    1,1,1,1,1,1,1,1,1,1,
    2,2,2,2,2,2,2,2,2,2,
    3,3,3,3,3,3,3,3,3,3,
    4,4,4,4,4,4,4,4,4,4,
    5,5,5,5,5,5,5,5,5,5
};

double price[50] = {

    199,219,189,199,199,189,179,179,219,199,
    89,109,119,109,119,99,99,119,79,129,
    49,49,55,55,35,49,45,45,49,59,
    39,45,45,45,25,49,49,39,45,55,
    79,99,35,55,45,55,45,49,49,39
};

int stock[50] = {

    20,20,20,20,20,20,20,20,20,20,
    30,30,30,30,30,30,30,30,30,30,
    25,25,25,25,25,25,25,25,25,25,
    50,50,50,50,50,50,50,50,50,50,
    20,20,20,20,20,20,20,20,20,20
};

int cart[50] = {0};

void displayProducts() {

    cout << "\n====================================\n";
    cout << "             PRODUCT LIST\n";
    cout << "====================================\n";

    for (int i = 0; i < 50; i++) {

        cout << i + 1 << ". "
             << products[i]
             << " | Price: P" << price[i]
             << " | Stock: " << stock[i]
             << endl;
    }
}

#endif
