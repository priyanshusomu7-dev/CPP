#include<iostream>
using namespace std;

int main(){
    float SI,Principle,Rate,Time;
    cout<<"Enter The Principle Ammount:"<<endl;
    cin>>Principle;
    cout<<"Enter The Rate of 2Ammount:"<<endl;
    cin>>Rate;
    cout<<"Enter The Time for Ammount:"<<endl;
    cin>>Time;
    SI=(Principle*Rate*Time)/100;
    cout<<"The Simple Interest on the given Ammount will be :"<<SI;   
}
