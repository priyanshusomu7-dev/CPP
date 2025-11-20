#include<iostream>
using namespace std;

int main(){
    int num;
    cout<<"Enter the value of num:";
    cin>>num;

    if(num%3==0 || num%5==0){ // we can also use (or) operator in place of ||
        cout<<num<<" is divisible by either 3 or 5.";
    }
    else{
        cout<<num<<" is not divisible by either 3 or 5.";

    }
}