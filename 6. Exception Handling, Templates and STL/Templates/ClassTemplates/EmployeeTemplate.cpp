#include<iostream>
using namespace std;
template<class T, class U>

class Employee{
    public:
    T eid;
    U ename;
    Employee(T e, U n){
        eid = e;
        ename = n;
    }
    void display(){
        cout<<"Eid is: "<<eid<<" name is: "<<ename<<endl;
    }
};

int main(){
    Employee <int , string>ob(101,"Sohan");
    ob.display();
    Employee <double, string>ob2(101.5,"SomeOne");
    ob2.display();
}