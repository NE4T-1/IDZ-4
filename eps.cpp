#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

int main() {
    double a, eps;
    cin >> a >> eps;
    
    double x_prev = (a <= 1) ? min(2*a, 0.95) : 
                    (a <= 25) ? a/5 : a/25;
    
    int n = 1;
    while (true) {
        double x_curr = (a/5)*x_prev + (4.0/5)*pow(x_prev, 4);
        if ((5.0/(4*a))*fabs(x_curr - x_prev) < eps) {
            cout << x_curr;
            break;
        }
        x_prev = x_curr;
        n++;
        if (n > 1000) break;
    }
    
    return 0;
}