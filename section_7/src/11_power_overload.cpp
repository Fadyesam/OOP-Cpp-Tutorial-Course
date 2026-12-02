// Section 3 - الجزء الأخير: Overloading للدالة power
#include <iostream>
using namespace std;

class Calculator {
public:
    int power(int n) { return n * n; }                 // المربع
    int power(int n, char) { return n * n * n; }       // المكعب: باراميتر char "وهمي" للتمييز
    double power(double base, int exp) {               // أساس عشري وأس صحيح
        double result = 1.0;
        for (int i = 0; i < exp; i++) result *= base;
        return result;
    }
};

int main() {
    Calculator calc;
    cout << "Square of 6 = " << calc.power(6) << endl;
    cout << "Cube of 4 = " << calc.power(4, 'c') << endl;
    cout << "3.5 raised to 2 = " << calc.power(3.5, 2) << endl;
    return 0;
}
