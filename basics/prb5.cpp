//Find the Largest of 3 number.
#include<iostream>
using namespace std;

int main(){
    int a , b , c;
    cin>>a>>b>>c;
    cout<<"Largest: "<< max(a,max(b,c))<<endl;

return 0;
}
