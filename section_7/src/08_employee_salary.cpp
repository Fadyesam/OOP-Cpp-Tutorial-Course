// Section 3 - Q3: Runtime Polymorphism مع Employee
#include <iostream>
using namespace std;

class Employee {
public:
    virtual void calculateSalary() {
        cout << "Calculating general employee salary..." << endl;
    }
};
class FullTimeEmployee : public Employee {
public:
    void calculateSalary() override {
        cout << "Full-time employee salary: 8000$" << endl;
    }
};
class PartTimeEmployee : public Employee {
public:
    void calculateSalary() override {
        cout << "Part-time employee salary: 3000$" << endl;
    }
};

int main() {
    Employee* emp1;
    Employee* emp2;
    FullTimeEmployee FTE;
    PartTimeEmployee PTE;
    emp1 = &FTE;                 // نفس نوع المؤشر (Employee*)
    emp2 = &PTE;
    emp1->calculateSalary();     // نسخة FullTime
    emp2->calculateSalary();     // نسخة PartTime
    return 0;
}
