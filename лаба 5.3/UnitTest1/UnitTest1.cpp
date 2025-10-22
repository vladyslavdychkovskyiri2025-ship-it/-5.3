#include "pch.h"
#include "CppUnitTest.h"
#include <cmath>
#include "../лаба 5.3/лаба 5.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
    TEST_CLASS(UnitTest)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            double x = 0.5;
            double result = p(x);

            int j = 0;
            double S = 0;
            double R = 1;
            do
            {
                S += R;
                j++;
                R *= (-1) * x * x / ((2.0 * j) * (2.0 * j - 1));
            } while (j <= 4);
            double expected = S / cos(x);

            Assert::AreEqual(expected, result, 1e-9);
        }
    };
}