// write a program to create a function template
//  process array which is displaying any type of array passed as argument.

#include<iostream>
using namespace std;
template<class S>

void display(S a,int n){
    cout<<"Passed Array is: ";
    for(int i = 0;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<"\n";
    
}

int main(){
    int n;
    cout<<"Enter no of variables: ";
    cin>>n;
    string arr1[n];
    cout<<"Enter "<<n<<" String elements: ";
    for(int i = 0;i<n;i++){
        
        cin>>arr1[i];
    }
    int arr2[n];
    cout<<"Enter "<<n<<" int elements: ";
    for(int i = 0;i<n;i++){
        cin>>arr2[i];
    }
    display(arr1,n);
    display(arr2,n);
}