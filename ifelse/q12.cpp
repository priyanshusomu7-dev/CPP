#include<iostream>
using namespace std;

int main(){
    int x;
    cout<<"Enter the percentage of the student:"<<endl;
    cin>>x;

    if(x>=81 && x<=100){
        cout<<"Veey Good"<<endl;
    }
    else if(x>=61 ){
        cout<<"Good"<<endl;
    }
    else if(x>=41){
        cout<<"Average"<<endl;
    }
    else{
        cout<<"Fail"<<endl;
    }

}