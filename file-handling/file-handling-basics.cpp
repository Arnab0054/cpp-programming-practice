//File Handling
//Problem: Write and read from a file

#include<iostream>
#include<fstream>
using namespace std;

int main(){
    ofstream out("data.txt");
    out << "Hello File!";
    out.close();

    string text;
    ifstream in("data.txt");
    getline(in,text);
    cout << text;
return 0;
}
