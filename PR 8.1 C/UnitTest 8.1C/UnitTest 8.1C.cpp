#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include <cstring>
#include "D:\repos\PR 8\PR 8.1 C\PR 8.1 C\PR 8.1 C.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest81C
{
	TEST_CLASS(UnitTest81C)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			char str[201] = "OGO and AGA";

			char* dest = Change(str);

			Assert::AreEqual("*** and ***", dest);

			delete[] dest;
		}
	};
}
