#include<iostream>

using namespace std;

class Car{
    public:
        string name;
        int price;
        int seats;
        string type;
};


void print(Car c){
    cout<<c.name<<" "<<c.price<<" "<<c.seats<<" "<<c.type;
}


int main(){



    Car c1;

    c1.name = "toyota";
    c1.price=32545574;
    c1.seats=  5;
    c1.type = "se3dan";
    print(c1);
}