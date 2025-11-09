#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab 5.4/LAB 5 4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace SummationTestsNamespace
{
    TEST_CLASS(SummationTests)
    {
    public:
        const double TOLERANCE = 0.0000001;

        TEST_METHOD(Test_S0_Iterative_Cases)
        {
            Assert::AreEqual(14.0, S0(1, 3), TOLERANCE);
            Assert::AreEqual(25.0, S0(5, 5), TOLERANCE);
            Assert::AreEqual(0.0, S0(5, 2), TOLERANCE);
            Assert::AreEqual(5.0, S0(0, 2), TOLERANCE);
        }

        TEST_METHOD(Test_S1_Recursive_Up)
        {
            Assert::AreEqual(14.0, S1(1, 3, 1), TOLERANCE);
        }

        TEST_METHOD(Test_All_Methods_Agree)
        {
            int K = 1;
            int N = 5;
            double expected = 55.0;

            Assert::AreEqual(expected, S0(K, N), TOLERANCE);
            Assert::AreEqual(expected, S1(K, N, K), TOLERANCE);
            Assert::AreEqual(expected, S2(K, N, N), TOLERANCE);
            Assert::AreEqual(expected, S3(K, N, K, 0.0), TOLERANCE);
            Assert::AreEqual(expected, S4(K, N, N, 0.0), TOLERANCE);
        }
    };
}