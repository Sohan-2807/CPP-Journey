#include<iostream>
using namespace std;
template<class T, class U>

class Product{
    T id;
    U value;
    public:
    Product(T i, U val){
        id = i;
        value = val;
    }
    void showData(){
        cout<<"(kay, value): ("<<id<<", "<<value<<")"<<endl;
    }
};

int main(){
    Product <int, double>ob1(110,4989.49);
    Product <string, int>ob2("Comp",9898);
    Product <double, int>ob3(11.2,474);
    ob1.showData();
    ob2.showData();
    ob3.showData();
    return 0;
}