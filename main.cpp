#include <iostream>
#include "Restaurant.h"
using namespace std;

int main() {
    cout << "=== Restaurant Data Program ===\n";

    Restaurant r1 = createRestaurant();
    Restaurant r2 = createRestaurant();
    Restaurant r3 = createRestaurant();
    Restaurant r4 = createRestaurant();

    cout << "\n=== Restaurant Information ===\n";
    displayRestaurant(r1);
    displayRestaurant(r2);
    displayRestaurant(r3);
    displayRestaurant(r4);

    return 0;
}
