#include<iostream>
using namespace std;

int main (){
    int x,y,z;
    cout<<"Enter the First number:"<<endl;
    cin>>x;
    cout<<"Enter the Second number:"<<endl;
    cin>>y;
    cout<<"Enter the Third number:"<<endl;
    cin>>z;

    if(x>y){
        if(x>z){
            cout<<x<<" "<<"is the greatest number.";
        }
        else{
            cout<<z<<" "<<"is the greatest number.";
        }
    }

    else{
        if(y>z){
            cout<<y<<" "<<"is the greatest number.";
        }
        else{
            cout<<z<<" "<<"is the greatest number.";
        }
    }
}