#include<iostream>
using namespace std;

int main (){
    int x,y,z;
    cout<<"Enter the age of Ram :"<<endl;
    cin>>x;
    cout<<"Enter the age of Shyam:"<<endl;
    cin>>y;
    cout<<"Enter the age of Ajay:"<<endl;
    cin>>z;

    if (x<y){
        if(x<z){
            cout<<"Ram is the youngest."<<endl;
        }
        else{
            cout<<"Ajay is the youngest."<<endl;
        }
    }
    else{
        if(y<z){
            cout<<"Shyam is the youngest."<<endl;
        }
        else{
            cout<<"Ajay is the youngest."<<endl;
        }

    }
    return 0;
}