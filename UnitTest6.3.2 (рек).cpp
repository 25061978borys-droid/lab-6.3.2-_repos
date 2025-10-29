#include "pch.h"
#include "CppUnitTest.h"
#include "../ЛБ№6.3.2 (рек)/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest632рек
{
	TEST_CLASS(UnitTest632рек)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int n = 5;
			int a[100] = { 1, 2, 3, 4, 5 };
			int expected[100] = { 5, 4, 3, 2, 1 };
			ReverseMassive(a, n);
			for (int i = 0; i < n; i++)
			{
				Assert::AreEqual(expected[i], a[i]);
			}
		}
	};
}
