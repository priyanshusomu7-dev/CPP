#include<iostream>
using namespace std;
int main(){
    char character;
    cout<<"Enter any character: ";
    cin>>character;

    switch(character){
        case 'a' ... 'z':
            cout<<character<<" is a lowercase letter.";
            break;
        case 'A' ... 'Z':
            cout<<character<<" is an uppercase letter.";
            break;
        case '0' ... '9':
            cout<<character<<" is a digit.";
            break;
        default:
            cout<<"It is a special character.";
    }
}