#include<iostream>  
using namespace std;

int main(){
    int a = 10;
    int b = 5;

    cout << "Before updation: " << endl;
    cout << "a = " << a << ", b = " << b << endl;

    // Updating values
    a += 5; // a = a + 5
    b *= 2; // b = b * 2

    cout << "After updation: " << endl;
    cout << "a = " << a << ", b = " << b << endl;

    return 0;
}