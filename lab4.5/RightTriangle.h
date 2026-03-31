#pragma once
#include "Triangle.h"

class RightTriangle : public Triangle {
protected:
    double a;     // Перша сторона (катет)
    double b;     // Друга сторона (катет)
    double angle; // Кут між ними (завжди 90)

public:
    RightTriangle(double a = 0, double b = 0);

    double area() const override;
    double perimeter() const override;
    void input() override;
    void output() const override;
};