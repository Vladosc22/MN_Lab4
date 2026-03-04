#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

// VARIANTA TA (Nr. 4)
// f(x, y) = y' = x ln(y) - y ln(x)
double f(double x, double y) {
    return x * log(y) - y * log(x);
}

// Metoda Euler simplu
void euler(double a, double b, double h, double y0, double y[]) {
    int n = int((b - a) / h);
    double x = a;
    y[0] = y0;

    for (int i = 0; i < n; ++i) {
        y[i+1] = y[i] + h * f(x, y[i]);
        x += h;
    }
}

// Metoda Euler modificat (Heun)
void euler_modificat(double a, double b, double h, double y0, double y[]) {
    int n = int((b - a) / h);
    double x = a;
    y[0] = y0;

    for (int i = 0; i < n; ++i) {
        double k1 = f(x, y[i]);
        double y_pred = y[i] + h * k1;
        double k2 = f(x + h, y_pred);

        y[i+1] = y[i] + (h / 2.0) * (k1 + k2);

        x += h;
    }
}

// Metoda Runge–Kutta de ordin 4
void rk4(double a, double b, double h, double y0, double y[]) {
    int n = int((b - a) / h);
    double x = a;
    y[0] = y0;

    for (int i = 0; i < n; ++i) {
        double k1 = h * f(x,         y[i]);
        double k2 = h * f(x + h/2.0, y[i] + k1/2.0);
        double k3 = h * f(x + h/2.0, y[i] + k2/2.0);
        double k4 = h * f(x + h,     y[i] + k3);

        y[i+1] = y[i] + (k1 + 2*k2 + 2*k3 + k4) / 6.0;

        x += h;
    }
}

int main() {

    // VARIANTA 4
    double a = 1.0;
    double b = 2.0;
    double h = 0.05;
    double y0 = 1.0;  // y(1) = 1

    int n = int((b - a) / h);
    int N = n + 1;

    double *yEuler    = new double[N];
    double *yEulerMod = new double[N];
    double *yRK4      = new double[N];

    // Calcul numeric
    euler(a, b, h, y0, yEuler);
    euler_modificat(a, b, h, y0, yEulerMod);
    rk4(a, b, h, y0, yRK4);

    // Afișare tabel
    cout << fixed << setprecision(6);
    cout << "i"
         << setw(10) << "x"
         << setw(15) << "Euler"
         << setw(15) << "Euler_mod"
         << setw(15) << "RK4" << '\n';

    double x = a;

    for (int i = 0; i < N; ++i) {
        cout << setw(2)  << i
             << setw(10) << x
             << setw(15) << yEuler[i]
             << setw(15) << yEulerMod[i]
             << setw(15) << yRK4[i] << '\n';

        x += h;
    }

    // Afișare valori finale
    cout << "\nValori finale la x = " << b << ":\n";
    cout << "Euler:      y(" << b << ") = " << yEuler[n]    << '\n';
    cout << "Euler_mod:  y(" << b << ") = " << yEulerMod[n] << '\n';
    cout << "RK4:        y(" << b << ") = " << yRK4[n]      << '\n';

    delete[] yEuler;
    delete[] yEulerMod;
    delete[] yRK4;

    return 0;
}