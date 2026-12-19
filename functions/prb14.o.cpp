//Swap two numbers using pass by reference.
#include<iostream>
using namespace std;

void swap(int &a, int &b){
        int temp = a;
        a = b;
        b = temp;
}

int main(){
    int x = 3, y =4;
    swap(x, y);
    cout<<x<<" " <<y;
    return 0;
return 0;
}

