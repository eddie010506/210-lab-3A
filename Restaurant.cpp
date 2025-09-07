#include "Restaurant.h"
#include <iostream>
#include <limits>
using namespace std;

Restaurant createRestaurant() {
    Restaurant temp;

    cout << "Enter restaurant name: ";
    getline(cin, temp.name);

    cout << "Enter restaurant address: ";
    getline(cin, temp.address);

    cout << "Enter cuisine type: ";
    getline(cin, temp.cuisineType);

    cout << "Enter rating (1-5): ";
    cin >> temp.rating;

    cout << "Enter average price per person: ";
    cin >> temp.averagePrice;

    // Clear buffer
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    return temp;
}

void displayRestaurant(const Restaurant &r) {
    cout << "\n-----------------------------\n";
    cout << "Restaurant Name: " << r.name << endl;
    cout << "Address: " << r.address << endl;
    cout << "Cuisine: " << r.cuisineType << endl;
    cout << "Rating: " << r.rating << "/5" << endl;
    cout << "Average Price per Person: $" << r.averagePrice << endl;
    cout << "-----------------------------\n";
}
