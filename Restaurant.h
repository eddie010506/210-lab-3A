#ifndef RESTAURANT_H
#define RESTAURANT_H

#include <string>
using namespace std;

struct Restaurant {
    string name;
    string address;
    string cuisineType;
    int rating;
    double averagePrice;
};

// Function prototypes
Restaurant createRestaurant();
void displayRestaurant(const Restaurant &r);

#endif
