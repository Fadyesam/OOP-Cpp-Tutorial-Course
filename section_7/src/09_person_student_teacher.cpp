// Section 3 - Q4: Hierarchical Inheritance مع Person
#include <iostream>
using namespace std;

class Person {
public:
    void display() { cout << "I am a person." << endl; }
};
class Student : public Person {
public:
    void display() { cout << "I am a student. I study hard!" << endl; }
};
class Teacher : public Person {
public:
    void display() { cout << "I am a teacher. I love teaching!" << endl; }
};

int main() {
    Student s;
    Teacher t;
    s.display();   // الكائن Student فتُنفَّذ نسخة Student
    t.display();
    return 0;
}
