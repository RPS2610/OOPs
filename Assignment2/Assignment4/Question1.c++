// Write a C++ program to demonstrate multiple inheritance 
// using three classes: Academic, Sports and Result. 



#include <iostream>
using namespace std;

class Academic {
protected:
    int marks;
public:
    void getAcademicMarks() {
        cout << "Enter Academic Marks: ";
        cin >> marks;
    }
};

class Sports {
protected:
    int score;
public:
    void getSportsScore() {
        cout << "Enter Sports Score: ";
        cin >> score;
    }
};

class Result : public Academic, public Sports {
public:
    void displayResult() {
        cout << "\n----- Student Result -----" << endl;
        cout << "Academic Marks: " << marks << endl;
        cout << "Sports Score: " << score << endl;
        cout << "Total Score: " << marks + score << endl;
    }
};

int main() {
    Result r;

    r.getAcademicMarks();
    r.getSportsScore();
    r.displayResult();

    return 0;
}