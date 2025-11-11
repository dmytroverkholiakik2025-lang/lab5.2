// lab_5_2.cpp
// Лабораторна робота № 5.2, Варіант 2
// Обчислення e^(-x)
#include <iostream>
#include <iomanip> // Для форматування таблиці (setw, setprecision)
#include <cmath>   // Для exp() (контрольне значення) та abs()
#include <clocale> // Для setlocale

using namespace std;


double A(const double x, const int n, double a_prev);
double S(const double x, const double eps, int& n);

int main() {
   
    setlocale(LC_ALL, "Ukrainian");

    double xp, xk, dx, eps;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed; // Використовує фіксовану крапку для setprecision
    cout << "----------------------------------------------------" << endl;
    cout << "|" << setw(10) << "x" << " |"
        << setw(15) << "exp(-x)" << " |"
        << setw(15) << "S (Sum)" << " |"
        << setw(5) << "n" << " |" << endl;
    cout << "----------------------------------------------------" << endl;

    double x = xp;
    while (x <= xk) {
        int n = 0; 
        double s = S(x, eps, n); 

        
        cout << "|" << setw(10) << setprecision(4) << x << " |"
            << setw(15) << setprecision(7) << exp(-x) << " |"
            << setw(15) << setprecision(7) << s << " |"
            << setw(5) << n << " |" << endl;

        x += dx; 
    }
    cout << "----------------------------------------------------" << endl;
    return 0;
}


double S(const double x, const double eps, int& n) {
    n = 0; 
    double a = 1.0; 
    double s = a;   

    do {
        n++; 
        a = A(x, n, a); 
        s += a; 
    } while (abs(a) >= eps); 

    return s;
}

double A(const double x, const int n, double a_prev) {
   
    double R = -x / n; 
    return a_prev * R; 
}