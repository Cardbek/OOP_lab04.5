#include "EquilateralTriangle.h"
#include <iostream>
#include <cmath>

using namespace std;

EquilateralTriangle::EquilateralTriangle(double side) {
    this->a = side;
    this->b = side;
    this->angle = 60; // Рівносторонній завжди має кути по 60 градусів
}

double EquilateralTriangle::area() const {
    return (sqrt(3.0) / 4.0) * a * a;
}

double EquilateralTriangle::perimeter() const {
    return 3 * a;
}

void EquilateralTriangle::input() {
    cout << "--- Ввід для рівностороннього трикутника ---" << endl;
    cout << "Введіть сторону: "; cin >> a;
    b = a;
    angle = 60;
}

void EquilateralTriangle::output() const {
    cout << "Рівносторонній трикутник: сторони " << a
        << ", кут " << angle << " градусів." << endl;
}