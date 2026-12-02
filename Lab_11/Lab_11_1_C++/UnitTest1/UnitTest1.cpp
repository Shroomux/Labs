#include "pch.h"
#include "CppUnitTest.h"
#include <fstream>
#include <cstdio>
#include "../Lab_11_1_C++/file_search.cpp"
#include "../Lab_11_1_C++/Lab_11_1_C++.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        // Тест функції пошуку пари "no" або "on" у рядку
        TEST_METHOD(TestHasNoOrOnInLine)
        {
            Assert::IsTrue(HasNoOrOnInLine("hello note"));
            Assert::IsTrue(HasNoOrOnInLine("moon"));
            Assert::IsFalse(HasNoOrOnInLine("hello world"));
            Assert::IsFalse(HasNoOrOnInLine(""));
            Assert::IsFalse(HasNoOrOnInLine("n"));
        }
	};
}
