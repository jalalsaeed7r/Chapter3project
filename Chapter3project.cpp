#include <iostream>
using namespace std;

int main() {
    const double sugarPerCookie = 1.5 / 48;
    const double butterPerCookie = 1.0 / 48;
    const double flourPerCookie = 2.75 / 48;

    int desiredCookies;
    cout << "Enter desired number of cookies: ";
    cin >> desiredCookies;

    cout << "Adjusted ingredients:\n";
    cout << "Sugar: " << sugarPerCookie * desiredCookies << " cups\n";
    cout << "Butter: " << butterPerCookie * desiredCookies << " cups\n";
    cout << "Flour: " << flourPerCookie * desiredCookies << " cups\n";

    return 0;
}
