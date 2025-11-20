#include<iostream>
using namespace std;

int main(){
        float r,s,l,b;
        int x;
        cout<<"Press 1 for Area of Circle:"<<endl;
        cout<<"Press 2 for Area of Rectangle:"<<endl;
        cout<<"Press 3 for Area of Square:"<<endl;
        cin>>x;

        switch(x){
            case 1:
                cout<<"Enter the value of Radius:"<<endl;
                cin>>r;
                cout<<"The Area of the Circle is="<<(3.14*r*r);
                break;
            case 2:
                cout<<"Enter the value of length:"<<endl;
                cin>>l;
                cout<<"Enter the value of breadth:"<<endl;
                cin>>b;
                cout<<"The Area of the Rectangle is="<<(l*b);
                break;
            case 3:
                cout<<"Enter the value of side:"<<endl;
                cin>>s;
                cout<<"The Area of the Square is="<<(s*s);
                break;
            default:
                cout<<"You have Pressed wrong value.";
                 
        }
    
       
}