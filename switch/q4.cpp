#include<iostream>
using namespace std;

int main(){
    int x;
    cout<<"Enter Any Integer Value Between 1 to 3:"<<endl;
    cin>>x;
    switch(x){
        case 1:
            cout<<"RED"<<endl;
            break;
        case 2: 
            cout<<"GREEN"<<endl;
            break;
        case 3:
            cout<<"BLUE"<<endl;
            break;
        default:
            cout<<"Invalid Input! Please enter value between 1 to 3."<<endl;
    }
}