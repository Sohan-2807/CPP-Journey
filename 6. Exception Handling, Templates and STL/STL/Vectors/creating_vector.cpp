#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<double> v = {1,2,3,6,8.5};
    cout<<v.size()<<endl;
    for(int i = 0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    v.push_back(10);
    cout<<v.size()<<endl;
    for(int i = 0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    v[7] = 50;
    cout<<v.size()<<endl;
    for(int i = 0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    cout<<v[7]<<endl;

}
