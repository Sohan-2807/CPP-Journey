#include<iostream>
using namespace std;
template<class T>
class Array{
    T arr[10];
    int n = 5;
public:
    void getdata(){
        cout<<"enter 5 elements: ";

        for(int i = 0;i<n;i++){
            cin>>arr[i];
        }
    }
    void showdata(){
        cout<<"Array is: ";
        for(int i = 0;i<n;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};

int main(){
    Array<int> ob;
    ob.getdata();
    ob.showdata();
    Array<string> ob2;
    ob2.getdata();
    ob2.showdata();
    return 0;
}
