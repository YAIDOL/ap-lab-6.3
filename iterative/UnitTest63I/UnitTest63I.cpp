#include "CppUnitTest.h"
#include <sstream>
#include "../Lab63I/Lab63I.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(UnitTest63I)
{
public:
    TEST_METHOD(CheckResult)
    {
        int a[] = {-3, 0, 2, 7, 5};
        Assert::AreEqual(3, Odd(a, 5));
        Assert::AreEqual(3, OddTemplate(a, 5));
        long b[] = {-7, 4};
        Assert::AreEqual(1, OddTemplate(b, 2));
    }
};
