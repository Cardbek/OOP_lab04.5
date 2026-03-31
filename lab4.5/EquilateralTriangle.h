#pragma once
#include "Triangle.h"

class EquilateralTriangle : public Triangle {
protected:
    double a;     // Перша сторона
    double b;     // Друга сторона (рівна a)
    double angle; // Кут між ними (завжди 60)

public:
    EquilateralTriangle(double side = 0);

    double area() const override;
    double perimeter() const override;
    void input() override;
    void output() const override;
};