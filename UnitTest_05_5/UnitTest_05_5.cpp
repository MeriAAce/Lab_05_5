#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05_5/functions.h" // шлях до твого файлу з функціями

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab055Test
{
    TEST_CLASS(Lab055Test)
    {
    public:

        TEST_METHOD(TestSumDigits)
        {
            Assert::AreEqual(6, sumDigits(123));
        }

        TEST_METHOD(TestCountDigits)
        {
            Assert::AreEqual(3, countDigits(123));
        }

        TEST_METHOD(TestMaxDigit)
        {
            Assert::AreEqual(3, maxDigit(123));
        }

        TEST_METHOD(TestMinDigit)
        {
            Assert::AreEqual(1, minDigit(123));
        }

        TEST_METHOD(TestRecursionDepth)
        {
            Assert::AreEqual(3, recursionDepth(123, 1));
        }
    };
}