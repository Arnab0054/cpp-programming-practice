//Use a constructor to initialize values.
#include<iostream>
using namespace std;

class point{
public:
    int x,y;
    point(int a,int b){
        x=a; y=b;
    }
};

int main(){
    point p(2, 3);
    cout<< p.x << "," << p.y;
    return 0;
}
