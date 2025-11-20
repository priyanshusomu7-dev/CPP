#include<iostream>
using namespace std;

int main(){
    int num;
    cout<<"Enter a number: ";
    cin>>num;

    if (num%3==0 && num%5==0){ // we can also use (and) operator in place of &&
        cout<<num<<" is divisible by both 3 and 5.";
    }
    else{
        cout<<num<<" is not divisible by both 3 and 5.";
    }
    
}