#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    vector<int>p;
    
    int ele;
    for(int i = 0;i<n;i++){
        cout<<"Enter "<<i+1<<" element: ";
        cin>>ele;
        p.push_back(ele);
    }
    cout<<"Rating of "<<n<<" elements are: \n";
    for(int i=0;i<p.size();i++){
        cout<<"p"<<i+1<<":";
        for(int j=0;j<p[i];j++){
            cout<<" * ";
        }
        cout<<endl;
    }
    
}