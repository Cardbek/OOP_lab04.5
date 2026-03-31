#pragma once
#include "Triangle.h"

class IsoscelesTriangle : public Triangle {
protected:
    double a;     // Бічна сторона
    double b;     // Друга бічна сторона (рівна a)
    double angle; // Кут між ними

public:
    IsoscelesTriangle(double side = 0, double ang = 0);

    double area() const override;
    double perimeter() const override;
    void input() override;
    void output() const override;
};