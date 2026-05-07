#include <iostream>
#include <vector>

using namespace std;

// Letra A: O(n^2)
double avaliaOn2(const vector<double>& a, int n, double x) {
    double res = 0.0;
    for (int i = 0; i < n; i++) {
        double pot = 1.0;
        for (int j = 0; j < i; j++) {
            pot *= x;
        }
        res += a[i] * pot;
    }
    return res;
}

// Letra B: O(n) usando Regra de Horner
double avaliaHorner(const vector<double>& a, int n, double x) {
    double res = 0.0;
    for (int i = n - 1; i >= 0; i--) {
        res = res * x + a[i];
    }
    return res;
}

int main() {
    vector<double> a = {3, -100, -100, 0.001};
    int n = a.size();
    double x = 2.0;

    cout << "Resultado O(n^2): " << avaliaOn2(a, n, x) << endl;
    cout << "Resultado Horner O(n): " << avaliaHorner(a, n, x) << endl;
    return 0;
}