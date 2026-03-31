#include <iostream>
#include <typeinfo>
#include <windows.h>
#include "Triangle.h"
#include "RightTriangle.h"
#include "IsoscelesTriangle.h"
#include "EquilateralTriangle.h"

using namespace std;

// Функція виводу, яка отримує параметри базового класу ЗА ПОСИЛАННЯМ
void demonstrateVirtualCallByReference(const Triangle& t) {
    // Виведення справжнього типу поліморфного об'єкта
    cout << ">> Справжній тип об'єкта (typeid): " << typeid(t).name() << endl;

    // Демонстрація віртуального виклику
    t.output();
    cout << "   Площа: " << t.area() << endl;
    cout << "   Периметр: " << t.perimeter() << endl;
    cout << "------------------------------------------\n";
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    const int count = 3;
    Triangle* triangles[count];

    // Створення поліморфних об'єктів
    triangles[0] = new RightTriangle(3, 4);
    triangles[1] = new IsoscelesTriangle(5, 60);
    triangles[2] = new EquilateralTriangle(6);

    cout << "=== Демонстрація через вказівники (задані конструктором) ===\n";
    for (int i = 0; i < count; i++) {
        demonstrateVirtualCallByReference(*triangles[i]);
    }

    cout << "\n=== Демонстрація вводу віртуальними функціями ===\n";
    for (int i = 0; i < count; i++) {
        triangles[i]->input();
    }

    cout << "\n=== Результати після ручного вводу ===\n";
    for (int i = 0; i < count; i++) {
        cout << "Тип: " << typeid(*triangles[i]).name() << endl;
        triangles[i]->output();
        cout << "Площа: " << triangles[i]->area()
            << ", Периметр: " << triangles[i]->perimeter() << "\n\n";
    }

    // Звільнення пам'яті
    for (int i = 0; i < count; i++) {
        delete triangles[i];
    }

    return 0;
}