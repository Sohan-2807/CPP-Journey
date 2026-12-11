// write a program to take a vector of prices and find the avg of minimum and maximum element;
//  -sort the values in descending order, 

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
    int min = v[0];
    for(int i:v){
        if(min>i){
            min = i;
        }
    }
    int max = v[0];
    for(int i:v){
        if(max<i){
            max = i;
        }
    }
    cout<<"Avarage of minimum and maximum is: "<<(min+max)/2.0<<endl;
    sort(v.begin(),v.end(),greater<int>());
    cout<<"Sorted vector is: ";
    for(int i: v){
        cout<<i<<" ";
    }
}
