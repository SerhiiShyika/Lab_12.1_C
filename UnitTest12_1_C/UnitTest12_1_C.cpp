#include "pch.h"
#include "CppUnitTest.h"
#include <string>
#include <fstream>
#include <cstdio>

#pragma warning(disable: 4996)

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

extern "C"
{
#include "../Lab_12.1_C/Files.c"
}

namespace UnitTest12_1_C
{
    TEST_CLASS(UnitTest12_1_C)
    {
    private:

        void Check(const string& input, const string& expected)
        {
            const char* fname = "test_input.dat";
            const char* gname = "test_output.dat";

            ofstream f(fname, ios::binary);
            Assert::IsTrue(f.is_open());

            f.write(input.data(), input.size());
            f.close();

            remove(gname);

            ProcessBIN(fname, gname);

            ifstream g(gname, ios::binary);
            Assert::IsTrue(g.is_open());

            string result;
            char c;

            while (g.read(&c, sizeof(c)))
                result += c;

            g.close();

            remove(fname);
            remove(gname);

            Assert::IsTrue(result == expected);
        }

    public:

        TEST_METHOD(Test1)
        {
            Check("A1BC2D3", "ACD");
        }

        TEST_METHOD(Test2)
        {
            Check("ABCDEF", "");
        }

        TEST_METHOD(Test3)
        {
            Check("12345", "1234");
        }

        TEST_METHOD(Test4)
        {
            Check("A1B2C3", "ABC");
        }

        TEST_METHOD(Test5)
        {
            Check("1ABC", "");
        }

        TEST_METHOD(Test6)
        {
            Check("ABC9", "C");
        }

        TEST_METHOD(Test7)
        {
            Check("A", "");
        }

        TEST_METHOD(Test8)
        {
            Check("", "");
        }

        TEST_METHOD(Test9)
        {
            Check("A12B34", "A1B3");
        }

        TEST_METHOD(Test10)
        {
            Check("!1@2#3", "!@#");
        }
    };
}