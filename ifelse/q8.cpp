#include<iostream> 
using namespace std;

int main(){
    int x,y,z;
    cout<<"Enter the first side of the triangle:"<<endl;
    cin>>x;
    cout<<"Enter the second side of the triangle:"<<endl;
    cin>>y;
    cout<<"Enter the third side of the triangle:"<<endl;
    cin>>z;

    if(x+y>z && x+z>y && y+z>x){
        cout<<"This is a valid triangle.";
    }
    else{
        cout<<"Invalid triangle.";
    }
}