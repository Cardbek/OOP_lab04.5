#include "RightTriangle.h"
#include <iostream>
#include <cmath>

using namespace std;

RightTriangle::RightTriangle(double a, double b) {
    this->a = a;
    this->b = b;
    this->angle = 90; // Для прямокутного трикутника кут між катетами фіксований
}

double RightTriangle::area() const {
    return 0.5 * a * b;
}

double RightTriangle::perimeter() const {
    double c = sqrt(a * a + b * b);
    return a + b + c;
}

void RightTriangle::input() {
    cout << "--- Ввід для прямокутного трикутника ---" << endl;
    cout << "Введіть катет a: "; cin >> a;
    cout << "Введіть катет b: "; cin >> b;
    angle = 90;
}

void RightTriangle::output() const {
    cout << "Прямокутний трикутник: катети " << a << " і " << b
        << ", кут " << angle << " градусів." << endl;
}