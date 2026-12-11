/*write a program to create a list of n eid's by taking it as input from user
 - insert a new eid at beginning of list;
 - display last element from list;
 - Sort in descending order and display.*/

#include<iostream>
#include <list>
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
    int eid2;
    cout<<"Enter a new eid to push: ";
    cin>>eid2;
    l.push_front(eid2);
    l.back();
    l.sort(greater<int>());
    for(auto i:l){
        cout<<i<<" ";
    }
}