#include "pch.h"
#include "CppUnitTest.h"
#include "../lab4.5/Triangle.h"
#include "../lab4.5/RightTriangle.h"
#include "../lab4.5/IsoscelesTriangle.h"
#include "../lab4.5/EquilateralTriangle.h"
#include "../lab4.5/RightTriangle.cpp"
#include "../lab4.5/IsoscelesTriangle.cpp"
#include "../lab4.5/EquilateralTriangle.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace TriangleUnitTests
{
	TEST_CLASS(TriangleTests)
	{
	public:

		TEST_METHOD(TestRightTriangle)
		{
			// Катети 3 і 4, гіпотенуза має бути 5
			RightTriangle rt(3, 4);

			// Очікувана площа: 0.5 * 3 * 4 = 6
			Assert::AreEqual(6.0, rt.area(), 0.0001, L"Помилка в обчисленні площі прямокутного трикутника");

			// Очікуваний периметр: 3 + 4 + 5 = 12
			Assert::AreEqual(12.0, rt.perimeter(), 0.0001, L"Помилка в обчисленні периметру прямокутного трикутника");
		}

		TEST_METHOD(TestEquilateralTriangle)
		{
			// Сторона 6
			EquilateralTriangle et(6);

			// Очікувана площа: (sqrt(3) / 4) * 6^2 = 15.588457...
			Assert::AreEqual(15.588457, et.area(), 0.0001, L"Помилка в обчисленні площі рівностороннього трикутника");

			// Очікуваний периметр: 3 * 6 = 18
			Assert::AreEqual(18.0, et.perimeter(), 0.0001, L"Помилка в обчисленні периметру рівностороннього трикутника");
		}

		TEST_METHOD(TestPolymorphism)
		{
			// Перевірка правильної роботи віртуальних функцій через вказівник на базовий клас
			RightTriangle rt(5, 12); // Катети 5 і 12, гіпотенуза 13
			Triangle* ptr = &rt;

			// Очікувана площа: 0.5 * 5 * 12 = 30
			Assert::AreEqual(30.0, ptr->area(), 0.0001, L"Віртуальна функція area() спрацювала неправильно");

			// Очікуваний периметр: 5 + 12 + 13 = 30
			Assert::AreEqual(30.0, ptr->perimeter(), 0.0001, L"Віртуальна функція perimeter() спрацювала неправильно");
		}
	};
}