
/*
 * Name       : Minahil Khadija Qamar
 * Reg No     : L1S26BSCS0133
 * Assignment : 03 - Pointers
 * Question   : Q2 - Fuel Trip Planner
 */

#include <iostream>
using namespace std;

void tripPlan(int distance, int mileage, int tank, int* litres, int* stops);
int tripCost(const int* litres, int price);

int main() {
    int distance, mileage, tank, price;

    cout << "Enter distance, mileage, tank size and fuel price: ";
    cin >> distance >> mileage >> tank >> price;

    if (distance <= 0 || mileage <= 0 || tank <= 0 || price <= 0) {
        cout << "Invalid input!" << endl;
        return 0;
    }

    int litres, stops;

    //one way trip
    tripPlan(distance, mileage, tank, &litres, &stops);

    cout << "One way" << endl;
    cout << "Litres needed: " << litres << endl;
    cout << "Refuel stops: " << stops << endl;
    cout << "Fuel cost: " << tripCost(&litres, price) << endl;

    // round trip
    tripPlan(distance * 2, mileage, tank, &litres, &stops);

    cout << "Round trip" << endl;
    cout << "Litres needed: " << litres << endl;
    cout << "Refuel stops: " << stops << endl;
    cout << "Fuel cost: " << tripCost(&litres, price) << endl;

    return 0;
}

void tripPlan(int distance, int mileage, int tank, int* litres, int* stops) {

    //calculating litres need ,rounding up.
    *litres = (distance + mileage - 1) / mileage;

    //calculate additional refuelling tops.
    *stops = (*litres - 1) / tank;
}

int tripCost(const int* litres, int price) {
    return *litres * price;
}
