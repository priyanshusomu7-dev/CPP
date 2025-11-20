#include<iostream>
using namespace std;

int main(){
    float profit, loss, cp, sp;
    cout<<"Enter the cost price:";
    cin>>cp;
    cout<<"Enter the selling price:";
    cin>>sp;
    if(sp>cp){
        profit=sp-cp;
        cout<<"The seller made a profit of:"<<profit;
    }
    else{
        loss=cp-sp;
        cout<<"The seller incurred a loss of:"<<loss;
    }
    return 0;
}