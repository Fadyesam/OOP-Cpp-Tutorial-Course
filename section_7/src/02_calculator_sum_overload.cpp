// Section 2 - Q2: Function Overloading (نفس الاسم وباراميترات مختلفة)
#include <iostream>
using namespace std;

class Calculator {
public:
    int sum(int a, int b) { return a + b; }            // للأعداد الصحيحة
    double sum(double a, double b) { return a + b; }   // للأعداد العشرية
};

int main() {
    Calculator calc;
    cout << calc.sum(4, 5) << " ";       // int,int => النسخة الأولى => 9
    cout << calc.sum(2.5, 3.5);          // double,double => الثانية => 6
    cout << endl;
    return 0;
}
