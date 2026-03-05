#include "pch.h"
#include "CppUnitTest.h"
#include "../Student.h" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest16
{
    TEST_CLASS(UnitTest16)
    {
    public:
        TEST_METHOD(TestPrivateNestedClass)
        {
            Student s;
            auto m = s.getMan();

            m.Init("Oleg", 20, "Male", 70.5);
            s.Init(m, 2);

            s.increaseCourse();
            Assert::AreEqual(3, s.getCourse());

            Assert::AreEqual(std::string("Oleg"), s.getMan().getName());
            Assert::AreEqual(20, s.getMan().getAge());
        }
    };
}