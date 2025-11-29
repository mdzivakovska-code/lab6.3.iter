#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.3.it/lab6.3.it.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			int arr[] = { 1, 2, 3, 4, 5 };
			int expected[] = { 5, 4, 3, 2, 1 };
			Reverse(arr, 5);
			for (int i = 0; i < 5; i++)
			{
				Assert::AreEqual(expected[i], arr[i]);
			}
		}
	};
}

