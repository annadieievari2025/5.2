#include "pch.h"
#include "CppUnitTest.h"
#include "../5.2/Fuzzy.h"   

#include "../5.2/Fuzzy.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestFuzzy
{
	TEST_CLASS(UnitTestFuzzy)
	{
	public:

		TEST_METHOD(TestInverse1_Valid)
		{
			Fuzzy A(2.0, 1.0, 1.0);

			Fuzzy result = A.inverse1();

			Assert::AreEqual(0.5, result.x, 0.0001);
			Assert::AreEqual(1.0, result.l, 0.0001);
			Assert::AreEqual(0.333333, result.r, 0.0001);
		}
	};
}