#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Users\user\source\repos\PR 6.22\PR 6.22\PR 6.22.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest622
{
	TEST_CLASS(UnitTest622)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int c;
			int a[3] = { 1, 7 ,3 };
			c = Max(a, 3);
			Assert::AreEqual(c, 1);
		}
	};
}
