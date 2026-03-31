#pragma once

class Triangle {
public:
    virtual ~Triangle() {} 

    virtual double area() const = 0;
    virtual double perimeter() const = 0;
    virtual void input() = 0;
    virtual void output() const = 0;
};