//Write a C++ program to demonstrate composition and 
//different access specifiers in inheritance



#include <iostream>
using namespace std;

class Engine {
public:
    void start() {
        cout << "Engine is starting..." << endl;
    }
};

class Vehicle {
public:
    int speed = 100;

protected:
    int fuel = 50;

private:
    int price = 500000;

public:
    void showPrice() {
        cout << "Price: " << price << endl;
    }
};

class Car : public Vehicle {
private:
    Engine e;

public:
    void display() {
        cout << "Speed: " << speed << endl;
        cout << "Fuel: " << fuel << endl;
        e.start();
        showPrice();
    }
};

int main() {
    Car c;

    cout << "----- Composition and Inheritance -----" << endl;
    c.display();

    cout << "\n----- Public Access -----" << endl;
    cout << "Speed: " << c.speed << endl;

    return 0;
}