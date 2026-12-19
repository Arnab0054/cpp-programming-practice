//STL Vector
//Problem: Use vector to store and print values.

#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v = {1,2,3};
    v.push_back(4);
    for(int x : v){
        cout<<x<< " ";
    }
return 0;
}
