#include "Student.h"
#include <iostream>
#include <sstream>

using namespace std;

void Student::Init(Man m, int c) {
    setMan(m);
    setCourse(c);
}

void Student::Read() {
    Man m;
    int c;
    cout << "--- Enter student info ---\n";
    m.Read();
    cout << "Course: "; cin >> c;
    Init(m, c);
}

string Student::toString() const {
    stringstream ss;
    ss << "Student: [" << this->man.toString() << "], Course: " << course;
    return ss.str();
}

void Student::Display() const {
    cout << toString() << endl;
}

void Student::Man::Init(string n, int a, string g, double w) {
    setName(n);
    setAge(a);
    setGender(g);
    setWeight(w);
}

void Student::Man::Read() {
    string n, g; int a; double w;
    cout << "Name: "; cin >> n;
    cout << "Age: "; cin >> a;
    cout << "Gendeer: "; cin >> g;
    cout << "Weight: "; cin >> w;
    Init(n, a, g, w);
}

string Student::Man::toString() const {
    stringstream ss;
    ss << this->name << " (" << this->gender << ", " << this->age << " y.o., " << this->weight << " kg)";
    return ss.str();
}

void Student::Man::Display() const {
    cout << toString() << endl;
}