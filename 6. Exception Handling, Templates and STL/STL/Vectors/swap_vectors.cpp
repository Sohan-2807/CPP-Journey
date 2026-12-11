// Write a program to Swap two vectors v1 & v2;

#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

int main(){
    int n;
    cout<<"Enter no of values: ";
    cin>>n;
    vector<int> v;
    int ele;
    cout<<"Enter "<<n<<" elements: ";
    for(int i = 0;i<n;i++){
        
        cin>>ele;
        v.push_back(ele);
    }
    vector<int>v1(v.size());
    int ele2;
    cout<<"Enter "<<v.size()<<" elements: ";
    for(int i = 0;i<v.size();i++){
        
        cin>>ele2;
        v1[i] = ele2 ;
    }

    swap(v,v1);
    cout<<"Vector 1: ";
    for(int i:v){
        cout<<i<<" ";
    }
    cout<<endl;
    cout<<"Vector 2: ";
    for(int i:v1){
        cout<<i<<" ";
    }
}