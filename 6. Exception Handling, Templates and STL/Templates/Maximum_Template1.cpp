// Write a function template to create a function to find maximum of 3 numeric values.

#include<iostream>
using namespace std;

template<class T>
void maxi(T a, T b, T c){
    cout<<"Maximum of "<<a<<" and "<<b<<" and "<<c<<" is: ";
    if(a>b){
        if(a>c){
            cout<<a<<endl;
        }
        else{
            cout<<c<<endl;
        }
        
    }
    else{
        if(b>c){
            cout<<b<<endl;
        }
        else{
            cout<<c<<endl;
        }
    }
}
int main(){
    maxi(2,3,5);
    maxi(11.5,9.4,100.00);
}