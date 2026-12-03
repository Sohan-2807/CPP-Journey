#include<iostream>
using namespace std;
template<class T>

class alpha{
    public:
    T a;
    void getalpha(){
        cin>>a;
    }
    void showalpha(){
        cout<<a<<endl;
    }

};

template<class T, class U>

class beta:public alpha<T>{
    public:
    U b;
    void getbeta(){
        cin>>b;
    }
    void showbeta(){
        cout<<this->a<<" "<<b<<endl;
    }
};

int main(){
    alpha ob1;
    ob1.getalpha();
    ob1.showalpha();
    beta ob2;
    ob2.getbeta();
    ob2.showbeta();

    // complete this;.......
}