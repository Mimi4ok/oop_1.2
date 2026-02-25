#include "pch.h"
#include "CppUnitTest.h"
#include "../lab1.2/lab1.2.h"
#include "../lab1.2/lab1.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace RectangleUnitTests
{
    TEST_CLASS(RectangleUnitTests)
    {
    public:

        TEST_METHOD(TestInit_ValidValues)
        {
            Rectangle r;
            bool result = r.Init(5.0, 3.0);

            Assert::IsTrue(result);
            Assert::AreEqual(5.0, r.GetHeight(), 0.0001);
            Assert::AreEqual(3.0, r.GetWidth(), 0.0001);
        }

        TEST_METHOD(TestSetHeight_InvalidValue)
        {
            Rectangle r;
            bool result = r.SetHeight(-4.0);

            Assert::IsFalse(result);
        }

        TEST_METHOD(TestSetWidth_InvalidValue)
        {
            Rectangle r;
            bool result = r.SetWidth(0);

            Assert::IsFalse(result);
        }

        TEST_METHOD(TestArea_Calculation)
        {
            Rectangle r;
            r.Init(4.0, 5.0);

            Assert::AreEqual(20.0, r.Area(), 0.0001);
        }

        TEST_METHOD(TestPerimeter_Calculation)
        {
            Rectangle r;
            r.Init(4.0, 5.0);

            Assert::AreEqual(18.0, r.Perimeter(), 0.0001);
        }

        TEST_METHOD(TestMakeRectangle_ValidValues)
        {
            Rectangle r = makeRectangle(6.0, 2.0);

            Assert::AreEqual(6.0, r.GetHeight(), 0.0001);
            Assert::AreEqual(2.0, r.GetWidth(), 0.0001);
        }
    };
}
