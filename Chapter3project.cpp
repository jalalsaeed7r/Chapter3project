#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); // Seed random number generator

    int num1 = rand() % 100;
    int num2 = rand() % 100;

    cout << "Solve: " << num1 << " + " << num2 << endl;
    cin.get(); // Pause for user

    cout << "Answer: " << num1 + num2 << endl;
    return 0;
}
