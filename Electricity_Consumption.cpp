/*
Full Name: Marwa Khalaf Jasim
Group: A1
*/

#include <iostream>
using namespace std;

int main() {
    int consumption;
    int pricePerUnit;
    int totalBill;

    // Input
    cout << "Enter electricity consumption (in kilowatts): ";
    cin >> consumption;

    // Determine price per unit
    if (consumption <= 100) {
        pricePerUnit = 250;
    } else if (consumption <= 300) {
        pricePerUnit = 300;
    } else {
        pricePerUnit = 350;
    }

    // Calculate total bill
    totalBill = consumption * pricePerUnit;

    // Evaluate consumption
    if (totalBill > 100000) {
        cout << endl << "High consumption – Please reduce usage" << endl;
    } else {
        cout << endl << "Normal consumption" << endl;
    }

    // Display results
    cout << endl;
    cout << "Electricity consumption: " << consumption << " units" << endl;
    cout << "Price per unit: " << pricePerUnit << " IQD" << endl;
    cout << "Total bill amount: " << totalBill << " IQD" << endl;

    return 0;
}
