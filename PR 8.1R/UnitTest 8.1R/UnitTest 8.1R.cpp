#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include "D:\repos\PR 8\PR 8.1R\PR 8.1R\PR 8.1R.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace StringProcessorTests
{
    TEST_CLASS(CountTests)
    {
    public:
        TEST_METHOD(Change_TwoTriplets_ReplacesBothWithStars)
        {
            char str[201] = "OGO and AGA";

            char* dest = Change(str);

            Assert::AreEqual("*** and ***", dest);

            delete[] dest;
        }
    };
}