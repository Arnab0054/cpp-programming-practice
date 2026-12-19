//Polymorphism
//Problem: Use function overloading.

#include<iostream>
using namespace std;

class print{
public:
    void show(int x){
        cout<<"Int: " << x << endl;
    }
    void show(string s){
        cout<<"string: " << s << endl;
    }
};

int main(){
    print p;
    p.show(10);
    p.show("Arnab");
return 0;
}
