#pragma once
#include <string>

using namespace std;

class Student {
private:
    class Man {
    private:
        string name;
        int age;
        string gender;
        double weight;
    public:
        string getName() const { return this->name; }
        int getAge() const { return this->age; }
        string getGender() const { return this->gender; }
        double getWeight() const { return this->weight; }

        void setName(string n) { this->name = n; }
        void setAge(int a) { this->age = a; }
        void setGender(string g) { this->gender = g; }
        void setWeight(double w) { this->weight = w; }

        void Init(string n, int a, string g, double w);
        void Read();
        void Display() const;
        string toString() const;
    };
    int course;
    Man man;
public:
    Man getMan() const { return this->man; }
    int getCourse() const { return this->course; }

    void setMan(Man m) { this->man = m; }
    void setCourse(int c) { this->course = c; }
    void increaseCourse() { this->course++; }

    void Init(Man m, int c);
    void Read();
    void Display() const;
    string toString() const;
};