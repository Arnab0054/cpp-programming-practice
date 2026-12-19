//Problem: Use inheritance to extend a class.
#include<iostream>
using namespace std;

class Animal{
public:
    void sound(){
    cout<<"Animal sound";
    }
};

class Dog : public Animal{
public:
    void bark(){
        cout<< "Bark";
    }
};

int main(){
    Dog d;
    d.sound();
    cout<<endl;
    d.bark();

    return 0;
}
