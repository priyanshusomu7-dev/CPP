#include<iostream>
using namespace std;

int main(){
    int a,b,modulus;
    cout<<"Enter two numbers:"<<endl;
    cin>>a>>b;
    modulus=a%b; // modulus operator only gives remainder as output
    cout<<"The Modulus of "<<a<<" and "<<b<<" is : "<<modulus;
}
