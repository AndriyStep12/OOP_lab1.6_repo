#include <iostream>
#include "Student.h"

int main() {
    Student s;
    s.Read();
    s.Display();

    std::cout << "\nIncrease course...\n";
    s.increaseCourse();
    s.Display();

    return 0;
}