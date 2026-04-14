#include <iostream>
using namespace std;

int main() {
    int first_number, second_number, sum;

    // Ask the user to enter two integers
    cout << "Enter two integers: ";

    // Read the numbers using cin
    cin >> first_number >> second_number;

    // Add the numbers using the + operator
    sum = first_number + second_number;

    // Display the sum
    cout << first_number << " + " << second_number << " = " << sum << endl;

    return 0;
}
