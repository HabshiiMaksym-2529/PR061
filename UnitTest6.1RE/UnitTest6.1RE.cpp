#include "pch.h"
#include "CppUnitTest.h"
#include "E:\Документи\навчання\Pr6.x\PR061\PR061RE\Pr6.1RE\Pr6.1RE.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest61RE
{
	TEST_CLASS(UnitTest61RE)
	{
	public:
		
		TEST_METHOD(TestSum)
		{
			const int size = 8;
			int b[size] = { 32, -5, -1, 20, 16, 51, 76, 45 };
			// де 51 та 45 підходять під фільтр.
			int expected_sum = 96;
			int actual_sum = Sum(b, size, 0);
			Assert::AreEqual(expected_sum, actual_sum);
		}
		TEST_METHOD(TestCount)
		{
			const int size = 8;
			int b[size] = { 32, -5, -1, 20, 16, 51, 76, 45 };
			int expected_count = 2;
			int actual_count = Count(b, size, 0);
			Assert::AreEqual(expected_count, actual_count);
		}
	};
}
