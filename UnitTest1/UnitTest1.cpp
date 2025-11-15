#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB5.5/LAB5.5.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int n = 5;
			int k = 0;
			int expected_value = 1;
			int expected_depth = 1;
			int actual_depth = 0;

			int actual_value = C(n, k, 1, actual_depth);
			Assert::AreEqual(expected_value, actual_value);
			Assert::AreEqual(expected_depth, actual_depth);

			{
				int n = 5;
				int k = 2;
				int expected_value = 10; 
				int expected_depth = 5;
				int actual_depth = 0;

				int actual_value = C(n, k, 1, actual_depth);
				Assert::AreEqual(expected_value, actual_value);
				Assert::AreEqual(expected_depth, actual_depth);
			}
		}
	};
}
