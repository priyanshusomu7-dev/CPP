#include<iostream>
using namespace std;

int main(){
    float length,breadth,Area,Perimeter;
    cout<<"Enter the Length of the Rectangle:"<<endl;
    cin>>length;
    cout<<"Enter the Breadth of the Rectangle:"<<endl;
    cin>>breadth;
    Area=(length*breadth);
    Perimeter=2*(length+breadth);

    if(Area>Perimeter){
        cout<<"The Area is:"<<Area<<" and it is greater than Perimeter:"<<Perimeter;
    }
    else if (Perimeter>Area){
        cout<<"The Perimeter is:"<<Perimeter<<"and it is greater than Area"<<Area;
    }
    else{
        cout<<"They both are equal:"<<"Area is:"<<Area<<"Perimeter is:"<<Perimeter;
    }
}