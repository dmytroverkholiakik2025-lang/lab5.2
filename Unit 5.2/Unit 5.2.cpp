#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Users\admin\OneDrive\Робичий стіл\Алгоритмізація і програмування\Алгоритмізація і п.лаба 5.2\lab 05.2\lab 05.2\05.2.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_Lab_5_2
{
	TEST_CLASS(RecursionFunctionTests)
	{
	public:

		TEST_METHOD(Test_A_CalculatesNextTerm)
		{
			double a0 = 1.0;
			double x = 1.0;

			double a1 = A(x, 1, a0);
			Assert::AreEqual(-1.0, a1, 1e-9, L"a1 (n=1) calculation failed");

			double a2 = A(x, 2, a1);
			Assert::AreEqual(0.5, a2, 1e-9, L"a2 (n=2) calculation failed");
		}

		TEST_METHOD(Test_S_HandlesZeroInput)
		{
			double x = 0.0;
			double eps = 0.001;
			int n = 0;

			double expected_s = 1.0;
			double actual_s = S(x, eps, n);

			int expected_n = 1;

			Assert::AreEqual(expected_s, actual_s, 1e-9, L"Sum for x=0 should be 1.0");
			Assert::AreEqual(expected_n, n, L"Number of terms for x=0 should be 1");
		}

		TEST_METHOD(Test_S_CalculatesExpMinusOne)
		{
			double x = 1.0;
			double eps = 0.0001;
			int n = 0;

			double expected_s = exp(-1.0);
			double actual_s = S(x, eps, n);

			int expected_n = 8;

			Assert::AreEqual(expected_s, actual_s, 1e-5, L"Sum for x=1.0 (e^-1) is incorrect");
			Assert::AreEqual(expected_n, n, L"Number of terms for x=1.0 and eps=0.0001 should be 8");
		}
	};
}