// Write a program to count the no of eid's which are even :

#include<iostream>
#include <list>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cout<<"Enter number of employees: ";
    cin>>n;
    list<int> l;
    int ele;
    for(int i = 0;i<n;i++){
        cout<<"Enter "<<i+1<<" eid: ";
        cin>>ele;
        l.push_back(ele);
    }
    int count = count_if(l.begin(),l.end(),[](int x){
        return x% 2== 0;
    });
    cout<<"Even number of elements are: "<<count;

    l.swap()
}