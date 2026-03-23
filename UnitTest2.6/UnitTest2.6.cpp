#include "pch.h"
#include "CppUnitTest.h"
#include "../OOP Lr-2.6/Number.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestNumber
{
    TEST_CLASS(UnitTestNumber)
    {
    public:

        TEST_METHOD(TestSubtractOperator)
        {
            // Створюємо два об'єкти Number
            Number n1(15.0);
            Number n2(7.0);

            // Використовуємо перевантажений оператор -
            Number result = n1 - n2;

            // Очікуваний результат: 8
            Assert::AreEqual(8.0, result.getValue(), 0.0001);
        }

    };
}