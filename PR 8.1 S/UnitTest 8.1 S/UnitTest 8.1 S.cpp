#include "pch.h"
#include "CppUnitTest.h"
#include "D:\repos\PR 8\PR 8.1 S\PR 8.1 S\PR 8.1 S.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest81S
{
	TEST_CLASS(UnitTest81S)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			string test = "XYZOGOPQR";
			Assert::IsTrue(isTargetTriplet(test, 3));
		}
	};
}
