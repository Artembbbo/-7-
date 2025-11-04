#include <iostream>
#include <iomanip>
#include <cmath>
double count_formula(double x,double k);
int main()
{
    double x{ 0 };
    double k{ 0 };
    std::cout << "Enter x" << std::endl;
    std::cin >> x;
    char x1 = x;
        std::cout << "Enter k" << std::endl;
        std::cin >> k;
        char k1 = k;
        if (x > 1 || x < -1 || k < 1) {
            std::cout << "wrong imput"; return 0;
        }
        if (x1 >= 32 || k1 >= 32) {
            std::cout << "wrong imput"; return 0;
        }
        double a = 0;
        double count = 1 / ((1 + x) * (1 + x) * (1 + x));
        if (std::fabs(count_formula(x, k) - count) < 1 / std::pow(10, k)) {
            std::cout << "equal" << std::endl;
        }
        std::cout << "number with using standart counting" << std::endl;
        std::cout << std::setprecision(k) << count << " " << std::endl;
        std::cout << "using taylor series" << std::endl;
        std::cout << std::setprecision(k) << count_formula(x, k);
    
}
double count_formula(double x,double k) {
    double result = 1;
    double dif = 1 / (std::pow(10, k));
    double i = 2;
    double l = 3;
    double plus = -1 * (i * l * x) / 2;
    while (plus >= dif || -1 * plus >= dif) {
       result += plus;
       plus = plus * (i + 1) * (l + 1) * x * -1 / (i * l); i++; l++;
    }
    return result;
}

