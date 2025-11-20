#include<iostream>
using namespace std;

int main(){
    int x = 15;
    int y = 4;

    cout << "Initial values:" << endl;
    cout << "x = " << x << ", y = " << y << endl;

    // Performing arithmetic operations
    int sum = x + y;
    int difference = x - y;
    int product = x * y;
    float division = static_cast<float>(x) / y; // type casting for accurate division
    int remainder = x % y;

    cout << "After performing operations:" << endl;
    cout << "Sum: " << sum << endl;
    cout << "Difference: " << difference << endl;
    cout << "Product: " << product << endl;
    cout << "Division: " << division << endl;
    cout << "Remainder: " << remainder << endl;

    return 0;
}