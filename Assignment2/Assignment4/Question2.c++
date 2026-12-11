// Write a C++ program to demonstrate hierarchical 
// inheritance using a base class Shape and two derived 
// classes Circle and Rectangle.



#include <iostream>
using namespace std;

class Shape {
public:
    void display() {
        cout << "This is a Shape." << endl;
    }
};

class Circle : public Shape {
    float radius;
public:
    void getData() {
        cout << "Enter radius of Circle: ";
        cin >> radius;
    }

    void area() {
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

class Rectangle : public Shape {
    float length, breadth;
public:
    void getData() {
        cout << "Enter length and breadth: ";
        cin >> length >> breadth;
    }

    void area() {
        cout << "Area of Rectangle: " << length * breadth << endl;
    }
};

int main() {
    Circle c;
    Rectangle r;

    cout << "----- Circle -----" << endl;
    c.display();
    c.getData();
    c.area();

    cout << "\n----- Rectangle -----" << endl;
    r.display();
    r.getData();
    r.area();

    return 0;
}