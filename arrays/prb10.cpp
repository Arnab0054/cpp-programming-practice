//Find Largest in Array
#include<iostream>
using namespace std;

int main(){
    int arr[] = {6,5,3,9,2};
    int max = arr[0];

    for(int i = 1; i<5; i++){
        if(max < arr[i]){
            max = arr[i];
        }
    }
    cout<<"Max:" <<max;

return 0;
}
