#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include <stdio.h>                               
#include "../ЛР 11.1 C/TextFile.cpp"             

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest111C
{
	TEST_CLASS(UnitTest111C)
	{
	public:

		void MakeFile(const char* fname, const char* text)
		{
			FILE* f = fopen(fname, "w");     
			fputs(text, f);                  
			fclose(f);                       
		}

		TEST_METHOD(TestExistOGO)                
		{
			MakeFile("test_t.txt", "rrtrOGOrr");
			Assert::AreEqual(1, ExistTriple("test_t.txt"));
			remove("test_t.txt");               
		}

		TEST_METHOD(TestExistAGA)                
		{
			MakeFile("test_t.txt", "hello\nxxAGAxx");
			Assert::AreEqual(1, ExistTriple("test_t.txt"));
			remove("test_t.txt");
		}

		TEST_METHOD(TestExistNone)               
		{
			MakeFile("test_t.txt", "rrtrOGrr\nAGOGA\nogo aga");
			Assert::AreEqual(0, ExistTriple("test_t.txt"));
			remove("test_t.txt");
		}

		TEST_METHOD(TestExistSplitByNewLine)     
		{
			MakeFile("test_t.txt", "OG\nO");
			Assert::AreEqual(0, ExistTriple("test_t.txt"));
			remove("test_t.txt");
		}
	};
}