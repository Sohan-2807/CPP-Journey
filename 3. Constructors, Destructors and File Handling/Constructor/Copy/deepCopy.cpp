#include<iostream>
using namespace std;

class Rectangle{
    int *l;
    int *b;
    public:
    Rectangle(){
        l = new int(8);
        b = new int(4);
    }
    Rectangle(Rectangle &ob){
        l = new int(*ob.l);
        b = new int(*ob.b);
    }
    ~Rectangle(){
        delete l;
        delete b;
    }
    void update(){
        *l = 23;
        *b = 67;
    }
    void showdata(){
        cout<<"l = "<<*l<<" b = "<<*b<<endl;
    }
};

int main(){
    Rectangle ob;
    ob.showdata();
    Rectangle r(ob);
    r.showdata();
    ob.update();
    r.showdata();
}
