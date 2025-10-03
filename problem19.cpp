#include <iostream>
using namespace std;

void displaySortedNumber(double a, double b, double c) {
    if (a > b) swap(a, b);
    if (b > c) swap(b, c);
    if (a > b) swap(a, b);

    cout << a << " " << b << " " << c << endl;
}

int main() {
    double a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    displaySortedNumber(a, b, c);
    return 0;
}