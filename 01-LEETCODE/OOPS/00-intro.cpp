#include<iostream>


using namespace std;

class Student{
    public:
    string name;
    int rno;
    float cgpa;
    int age;
    int hright;
};
class Car{
    string name;
    int price ;
    int seats;
};

int main(){

    Student s1;
    s1.name = "vikrant",
    s1.rno=75;
    s1.cgpa = 8.2;


    Student s2;
    s2.name = "nisu";

    cout<<s1.name<<" "<<s1.cgpa <<" "<<s1.cgpa;
}