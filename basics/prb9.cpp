//Problem: Check if a 3-digit number is an Armstrong number.

//a number that is equal to the sum of its own digits each raised to the power of the number of digits.
//For example, 153 is an Armstrong number because 1^3 + 5^3 + 3^3 = 153.
//370 is also an Armstrong number: 3^3 + 7^3 + 0^3 = 27 + 343 + 0 = 370.
#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int n, sum = 0,temp;
    cin>>n;
    temp = n;
    while(n > 0){
        int d = n%10;
        sum += pow(d, 3);
        n /= 10;
    }
    if(sum == temp){
        cout<<"Armstrong";
    }else{
        cout<<"Not Armstrong";
    }
return 0;
}
