#include "pch.h"
#include "CppUnitTest.h"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(RecursiveArrayTest)
	{
	public:

		bool IsSorted(int* a, const int size, int i = 0)
		{
			if (i >= size - 1) return true;
			if (a[i] > a[i + 1]) return false;
			return IsSorted(a, size, i + 1);
		}

		TEST_METHOD(TestIsSortedTrue)
		{
			int arr[5] = { 1, 2, 2, 3, 5 };
			Assert::IsTrue(IsSorted(arr, 5));
		}

		TEST_METHOD(TestIsSortedFalse)
		{
			int arr[5] = { 1, 3, 2, 4, 5 };
			Assert::IsFalse(IsSorted(arr, 5));
		}
	};
}
