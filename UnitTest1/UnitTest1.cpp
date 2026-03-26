#include "pch.h"
#include "CppUnitTest.h"
#include "../3.4 it/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestSwapPairs_EvenList)
        {
            Node* list = createList(4);

            swapPairs(list);

            int expected[] = { 2, 1, 4, 3 };

            Node* current = list;
            for (int i = 0; i < 4; i++) {
                Assert::AreEqual(expected[i], current->data);
                current = current->next;
            }
        }
    };
}