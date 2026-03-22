#include "pch.h"
#include "CppUnitTest.h"
#include <vector>

#include "../Lab_3.4.it/circular_list.h"
#include "../Lab_3.4.it/circular_list1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace ListUnitTests
{
    TEST_CLASS(DuplicateElementsTests)
    {
    public:
        vector<int> ListToVector(Elem* L) {
            vector<int> result;
            if (L == NULL) return result;

            Elem* current = L;
            do {
                result.push_back(current->info);
                current = current->link;
            } while (current != L);

            return result;
        }

        TEST_METHOD(Test_EmptyList)
        {
            Elem* L = NULL;
            duplicateElements(L, 5);
            Assert::IsNull(L); 
        }

        TEST_METHOD(Test_NoTargetValueInList)
        {
            Elem* L = NULL;
            insertEnd(L, 1);
            insertEnd(L, 2);
            insertEnd(L, 3);

            duplicateElements(L, 99); 

            vector<int> actual = ListToVector(L);
            Assert::AreEqual((size_t)3, actual.size());
            Assert::AreEqual(1, actual[0]);
            Assert::AreEqual(2, actual[1]);
            Assert::AreEqual(3, actual[2]);

            destroyList(L);
        }

        TEST_METHOD(Test_SingleElement_Match)
        {
            Elem* L = NULL;
            insertEnd(L, 5);

            duplicateElements(L, 5);

            vector<int> actual = ListToVector(L);
            Assert::AreEqual((size_t)2, actual.size());
            Assert::AreEqual(5, actual[0]);
            Assert::AreEqual(5, actual[1]);

            destroyList(L);
        }

        TEST_METHOD(Test_MultipleMatches)
        {
            Elem* L = NULL;
            insertEnd(L, 7); 
            insertEnd(L, 2); 
            insertEnd(L, 2); 
            insertEnd(L, 9); 

            duplicateElements(L, 2);

            vector<int> actual = ListToVector(L);

            Assert::AreEqual((size_t)6, actual.size());

            vector<int> expected = { 7, 2, 2, 2, 2, 9 };
            for (size_t i = 0; i < expected.size(); i++) {
                Assert::AreEqual(expected[i], actual[i]);
            }

            destroyList(L);
        }

        TEST_METHOD(Test_MatchAtFirstAndLast)
        {
            Elem* L = NULL;
            insertEnd(L, 1);
            insertEnd(L, 5);
            insertEnd(L, 1);

            duplicateElements(L, 1);

            vector<int> actual = ListToVector(L);

            Assert::AreEqual((size_t)5, actual.size());

            vector<int> expected = { 1, 1, 5, 1, 1 };
            for (size_t i = 0; i < expected.size(); i++) {
                Assert::AreEqual(expected[i], actual[i]);
            }

            destroyList(L);
        }
    };
}