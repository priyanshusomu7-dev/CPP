#include<iostream>
using namespace std;

int main(){
    int num;
    cout<<"Enter an integer: ";
    cin>>num;

    if (num >= 100 && num <= 999) {
        cout << num << " is a three-digit number.";
    } 
    else {
        cout << num << " is not a three-digit number.";

    }
}