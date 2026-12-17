#include "CppUnitTest.h"
#include <sstream>
#include "../Lab63R/Lab63R.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(UnitTest63R)
{
public:
    TEST_METHOD(CheckResult)
    {
        int a[] = {-3, 0, 2, 7, 5};
        Assert::AreEqual(3, Odd(a, 5, 0));
        Assert::AreEqual(3, OddTemplate(a, 5, 0));
        long b[] = {-7, 4};
        Assert::AreEqual(1, OddTemplate(b, 2, 0));
    }
};
