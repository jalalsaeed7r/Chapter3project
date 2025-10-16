#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double principal, rate;
    int times, years;

    cout << "Enter principal: ";
    cin >> principal;
    cout << "Enter annual interest rate (e.g., 0.05): ";
    cin >> rate;
    cout << "Enter times compounded per year: ";
    cin >> times;
    cout << "Enter number of years: ";
    cin >> years;

    double amount = principal * pow(1 + rate / times, times * years);
    cout << "Amount after " << years << " years: $" << amount << endl;

    return 0;
}
