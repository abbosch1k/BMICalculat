#include <iostream>
using namespace std;

int main() {
    double weight, height;
    cout << "Enter weight (kg) and height (m): ";
    cin >> weight >> height;

    double bmi = weight / (height * height);
    cout << "BMI: " << bmi << endl;
    return 0;
}
