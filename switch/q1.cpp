#include<iostream>
using namespace std;

int main(){
    int x,y;
    char op;
    cout<<"Enter the first number:"<<endl;
    cin>>x;
    cout<<"Enter the second number:"<<endl;
    cin>>y;
    cout<<"Enter the operation (+, -, *, /):"<<endl;
    cin>>op;
    switch(op){
        case '+':
            cout<<"The sum is:"<<x+y<<endl;
            break;
        case '-':
            cout<<"The difference is:"<<x-y<<endl;
            break;
        case '*':
            cout<<"The product is:"<<x*y<<endl;
            break;      
        case '/':
            cout<<"The quotient is:"<<x/y<<endl;
            break;
        default:
            cout<<"Invalid operation."<<endl;
    return 0;
    }
}