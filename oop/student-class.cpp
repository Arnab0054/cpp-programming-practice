//Create a class Student with name and marks.
#include<iostream>
using namespace std;

class student{
public:
    string name;
    int marks;

};

int main(){
    student s;
    s.name = "Arnab Biswas";
    s.marks = 94;
    cout<<s.name << " got " <<s.marks << " marks.";

return 0;
}
