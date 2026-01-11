#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double eps;
    cin >> eps;

    double y_0 = 1.0;  
    double y;
    double diff;
    int n = 0;

    do {
        n++;
        y = (2.0 - y_0 * y_0 * y_0) / 5.0; 
        diff = fabs(y - y_0);
        y_0 = y; 
    } while (diff >= eps);

    cout << "n = " << n << "\n";
    cout << "y_n = " << y << "\n";
    cout << "|y_n - y_{n-1}| = " << diff << "\n";

    return 0;
}
