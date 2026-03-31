#include "IsoscelesTriangle.h"
#include <iostream>
#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

using namespace std;

IsoscelesTriangle::IsoscelesTriangle(double side, double ang) {
    this->a = side;
    this->b = side; // Рівнобедрений: дві сторони рівні
    this->angle = ang;
}

double IsoscelesTriangle::area() const {
    double rad = angle * M_PI / 180.0;
    return 0.5 * a * b * sin(rad);
}

double IsoscelesTriangle::perimeter() const {
    double rad = angle * M_PI / 180.0;
    double c = sqrt(a * a + b * b - 2 * a * b * cos(rad));
    return a + b + c;
}

void IsoscelesTriangle::input() {
    cout << "--- Ввід для рівнобедреного трикутника ---" << endl;
    cout << "Введіть бічну сторону: "; cin >> a;
    b = a;
    cout << "Введіть кут між бічними сторонами (в градусах): "; cin >> angle;
}

void IsoscelesTriangle::output() const {
    cout << "Рівнобедрений трикутник: бічні сторони " << a
        << ", кут " << angle << " градусів." << endl;
}