#include <iostream>
#include <iomanip>
#include <cmath>

int main() {
    double x_start, x_end, dx, eps;

    std::cout << "x_start = "; std::cin >> x_start;
    std::cout << "x_end = "; std::cin >> x_end;
    std::cout << "dx = "; std::cin >> dx;
    std::cout << "eps = "; std::cin >> eps;

    std::cout << std::fixed;
    std::cout << "------------------------------------------------------" << std::endl;
    std::cout << "|" << std::setw(8) << "x" << " |"
              << std::setw(15) << "arctg(x)" << " |"
              << std::setw(15) << "S" << " |"
              << std::setw(5) << "n" << " |"
              << std::endl;
    std::cout << "------------------------------------------------------" << std::endl;

    for (double x = x_start; x <= x_end + dx / 2; x += dx) {
        double term = x;       // перший член ряду (при n=0)
        double sum = term;
        int n = 0;

        // рекурентна формула:
        // a_(n+1) = -a_n * x^2 * (2n+1) / (2n+3)
        do {
            n++;
            term = -term * x * x * (2 * n - 1) / (2 * n + 1);
            sum += term;
        } while (std::fabs(term) > eps);

        std::cout << "|" << std::setw(8) << std::setprecision(3) << x << " |"
                  << std::setw(15) << std::setprecision(8) << atan(x) << " |"
                  << std::setw(15) << std::setprecision(8) << sum << " |"
                  << std::setw(5) << n << " |"
                  << std::endl;
    }

    std::cout << "------------------------------------------------------" << std::endl;

    return 0;
} 