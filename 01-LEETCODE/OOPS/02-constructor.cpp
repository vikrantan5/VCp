#include <iostream>

using namespace std;

class Student
{

public:
    string name;
    int rno;
    float gps;

    Student()
    { // default constructor
    }

    Student(string s, int r, float g)
    { // parameterizes constructor
        name = s;
        rno = r;
        gps = g;
    }
    Student(string s, float g)
    { // parameterizes constructor
        name = s;

        gps = g;
    }



    
};

void print(Student s)
{
    cout << s.name << " " << s.rno << " " << s.gps;
}

int main()
{

    Student s1("vikrant", 45, 8.13);
    print(s1);
}