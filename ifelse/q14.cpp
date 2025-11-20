#include<iostream>
using namespace std;

int main(){

    // Ternarty Operator= for replace the multiple lines code into single line code
    int x;
    cout<<"Enter any integer Value:"<<endl;
    cin>>x;

    (x%2==0)? cout<<x<<" is even." : cout<<x<<" is odd.";
    return 0;
}
    