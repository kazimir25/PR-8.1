#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include "D:\repos\PR 8\PR 8.1\PR 8.1\PR 8.1.cpp" 

extern int Count(const char* str);
extern char* Change(char* str);

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace StringProcessorTests
{
    TEST_CLASS(CountTests)
    {
    public:
        TEST_METHOD(Change_TwoTriplets_ReplacesBothWithStars)
        {
            char str[201] = "OGO and AGA";

            char* result = Change(str);

            Assert::AreEqual("*** and ***", result);

            delete[] result;
        }
    };
}