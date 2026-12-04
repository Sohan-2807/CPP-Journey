
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore();

    string str;
    ofstream fout("input.txt");

    // Take n lines and write into file
    for(int i = 0; i < n; i++) {
        getline(cin, str);
        fout << str << endl;
    }
    fout.close();

    // Read first file and copy to second file
    ifstream fin("input.txt");
    ofstream fout2("output.txt");

    int count = 0;
    char ch;

    while(fin.get(ch)) {
        fout2.put(ch);

        if(ch == 'a' || ch == 'e' || ch == 'i' ||
           ch == 'o' || ch == 'u' ||
           ch == 'A' || ch == 'E' || ch == 'I' ||
           ch == 'O' || ch == 'U') {
            count++;
        }
    }

    fin.close();
    fout2.close();

    cout << "Total vowels: " << count << endl;

    return 0;
}
