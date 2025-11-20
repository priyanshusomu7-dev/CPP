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

    if(x>y && x>z){
        cout<<x<<"is the gretest number."<<endl;
    }
    else if(y>x && y>z){
        cout<<y<<"is the gretest number."<<endl;
    }
    else{
        cout<<z<<" "<<"is the gretest number."<<endl;
    }

}