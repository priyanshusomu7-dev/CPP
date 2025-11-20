#include<iostream>
using namespace std;

int main(){
    int x=10;
    cout<<"Initial value of x: "<<x<<endl;
    x--; // post-decrement operator 
    cout<<"Value of x after post-decrement: "<<x<<endl;
    --x; // pre-decrement operator
    cout<<"Value of x after pre-decrement: "<<x<<endl;
    return 0;
}