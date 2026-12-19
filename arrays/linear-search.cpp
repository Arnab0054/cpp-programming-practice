//Linear Search
//Problem: Search an element in an array.
#include<iostream>
using namespace std;

int main(){
    int arr[] = {2,5,6,3,7,9};
    int x;
    cin>>x;
    bool found = false;

    for(int i = 0; i<6; i++){
        if(x==arr[i]){
            found = true;
        }
    }
    if(found){
        cout<<"Found";
    }else{
        cout<<"Not Found";
    }
    return 0;
}
