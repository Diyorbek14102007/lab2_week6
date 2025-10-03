#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years) {
    return investmentAmount * pow(1 + monthlyInterestRate, years * 12);
}

int main() {
    double amount, annualInterestRate;
    cout << "Enter investment amount: ";
    cin >> amount;
    cout << "Enter annual interest rate";
    cin >> annualInterestRate;

    double monthlyRate = annualInterestRate / 100 / 12;

    cout << "Years Future Value" << endl;
    for (int year = 1; year <= 30; year++) {
        double futureValue = futureInvestmentValue(amount, monthlyRate, year);
        cout << year << " $"  << futureValue << endl;
    }
    return 0;
}