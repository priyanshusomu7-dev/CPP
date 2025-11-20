#include<iostream>
using namespace std;

int main(){
    float x,y;
    cout<<"Enter the Abscissa of the coordinate:"<<endl;
    cin>>x;
    cout<<"Enter the Ordinate of the coordinate:"<<endl;
    cin>>y;

    if (x==0 && y==0){
        cout<<"The coordinate lies at the Origin."<<endl;
    }
    else if (x==0){
        cout<<"The coordinate lies on the Y-axis."<<endl;
    }
    else if (y==0){
        cout<<"The coordinate lies on the X-axis."<<endl;
    }
    else if (x>0 && y>0){
        cout<<"The coordinate lies in the First Quadrant."<<endl;
    }
    else if (x<0 && y>0){
        cout<<"The coordinate lies in the Second Quadrant."<<endl;
    }
    else if (x<0 && y<0){
        cout<<"The coordinate lies in the Third Quadrant."<<endl;
    }
    else{
        cout<<"The coordinate lies in the Fourth Quadrant."<<endl;
    }
}