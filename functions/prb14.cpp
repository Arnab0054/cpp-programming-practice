//swap using pass by value
#include<iostream>
using namespace std;

void swap(int a, int b){
    int temp = a;
    a = b;
    b = temp;
    cout<<"Insider swap: "<< a << " " << b << endl;
}

int main(){
    int x = 3,y = 4;
    swap(x,y);
    cout<<"After swap:"<<x<<" "<<y;

    return 0;
}
