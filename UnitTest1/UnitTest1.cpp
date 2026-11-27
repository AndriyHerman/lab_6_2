#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_6_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest62iter
{
    TEST_CLASS(UnitTest62iter)
    {
    public:
        TEST_METHOD(TestAvgMinMaxIndices)
        {
            // Індекси:      0   1    2   3   4   5
            // Значення:    4, -12,  25,  7, -3, 10
            // Максимум: 25 (індекс 2), Мінімум: -12 (індекс 1)
            // Середнє арифметичне індексів: (2 + 1) / 2.0 = 1.5
            const int n = 6;
            int a[n] = { 4, -12, 25, 7, -3, 10 };

            double actual = AvgMinMaxIndices(a, n);

            Assert::AreEqual(1.5, actual, 1e-6);
        }

        TEST_METHOD(TestIndices)
        {
            const int n = 5;
            int a[n] = { -5, 0, 18, -20, 3 };

            Assert::AreEqual(2, IndexMax(a, n));
            Assert::AreEqual(3, IndexMin(a, n));
        }
    };
}