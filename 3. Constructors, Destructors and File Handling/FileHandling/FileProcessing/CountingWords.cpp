#include<iostream>
#include<fstream>
#include<string>

using namespace std;
int main(){
    ofstream f("Test.txt");
    if(!f){
        cout<<"\n Failed to create file";
        return 1;
    }
    f<<"Learning FileHandling \nRead function";
    f.close();
    string s;
    int count = 0;
    ifstream fin("Test.txt");
    if(fin){
        while(fin>>s){
            count++;
            cout<<count<<": "<<s<<endl;
        }
        cout<<"Total:"<<count<<endl;
        fin.close();
    }
    else{
        cout<<"\n Operation failed";
    }
    return 0;
}