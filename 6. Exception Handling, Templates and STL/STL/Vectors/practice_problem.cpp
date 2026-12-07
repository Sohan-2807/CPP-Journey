#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> p = {3,4,1,2,5};
    cout<<"Rating is: \n";
    for(int i=0;i<p.size();i++){
        cout<<"p"<<i+1<<":";
        for(int j=0;j<p[i];j++){
            cout<<" * ";
        }
        cout<<endl;
    }
    
}