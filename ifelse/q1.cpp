#include<iostream>
using namespace std;

int main(){
    int x;
    cout<<"Enter any integer Value:"<<endl;
    cin>>x;
    if(x >= 0){
        cout<<"The Absolute value is:"<<x;
    }
    else{
        cout<<"The Absolute value is:"<<-x;
    }
    return 0;
}