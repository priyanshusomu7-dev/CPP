#include<iostream>
using namespace std;

int main(){
    int num = 10;

    cout << "Initial value of num: " << num << endl;

    // Using increment operator
    num++; // Equivalent to num = num + 1  # Post-increment

    cout << "Value of num after post-increment: " << num << endl;

    ++num; //  Equivalent to num = num + 1  # Pre-increment
    cout << "Value of num after pre-increment: " << num << endl;

    return 0;
}

