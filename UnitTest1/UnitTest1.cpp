#include "pch.h"
#include "CppUnitTest.h"
#include "../lab8_1_rec/lab8_1_rec.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestCount)
		{
			char str1[] = "hello world";
			Assert::AreEqual(0, Count(str1));

			char str2[] = "+-=";
			Assert::AreEqual(3, Count(str2));

			char str3[] = "a+b-c=d";
			Assert::AreEqual(3, Count(str3));

			char str4[] = "";
			Assert::AreEqual(0, Count(str4));
		}

		TEST_METHOD(TestReplace)
		{
			char dest[200];

			char str1[] = "a+b";
			Replace(str1, dest);
			Assert::AreEqual("a**b", dest);

			char str2[] = "1-2=3+4";
			Replace(str2, dest);
			Assert::AreEqual("1**2**3**4", dest);

			char str3[] = "just text";
			Replace(str3, dest);
			Assert::AreEqual("just text", dest);

			char str4[] = "";
			Replace(str4, dest);
			Assert::AreEqual("", dest);
		}
	};
}