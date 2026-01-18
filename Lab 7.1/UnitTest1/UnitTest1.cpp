#include "pch.h"
#include "CppUnitTest.h"
#include <climits>
#include <iostream>
#include "D:\education\Lab 7.1\Lab 7.1.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

// Оголошення функцій з Lab 7.1.cpp
extern void Sort(int** a, const int rowCount, const int colCount);
extern void Change(int** a, const int row1, const int row2, const int colCount);
extern void Calc(int** a, const int rowCount, const int colCount, int& S, int& k);

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestChange)
        {
            const int rows = 2, cols = 3;
            int** arr = new int* [rows];
            for (int i = 0; i < rows; ++i)
                arr[i] = new int[cols];

            arr[0][0] = 1; arr[0][1] = 2; arr[0][2] = 3;
            arr[1][0] = 4; arr[1][1] = 5; arr[1][2] = 6;

            Change(arr, 0, 1, cols);

            Assert::AreEqual(4, arr[0][0]);
            Assert::AreEqual(5, arr[0][1]);
            Assert::AreEqual(6, arr[0][2]);
            Assert::AreEqual(1, arr[1][0]);
            Assert::AreEqual(2, arr[1][1]);
            Assert::AreEqual(3, arr[1][2]);

            for (int i = 0; i < rows; ++i)
                delete[] arr[i];
            delete[] arr;
        }

        TEST_METHOD(TestSort)
        {
            const int rows = 3, cols = 3;
            int** arr = new int* [rows];
            for (int i = 0; i < rows; ++i)
                arr[i] = new int[cols];

            arr[0][0] = 2; arr[0][1] = 3; arr[0][2] = 4;
            arr[1][0] = 1; arr[1][1] = 5; arr[1][2] = 6;
            arr[2][0] = 2; arr[2][1] = 2; arr[2][2] = 7;

            Sort(arr, rows, cols);

            Assert::AreEqual(1, arr[0][0]);
            Assert::AreEqual(5, arr[0][1]);
            Assert::AreEqual(6, arr[0][2]);
            Assert::AreEqual(2, arr[1][0]);
            Assert::AreEqual(3, arr[1][1]);
            Assert::AreEqual(4, arr[1][2]);
            Assert::AreEqual(2, arr[2][0]);
            Assert::AreEqual(2, arr[2][1]);
            Assert::AreEqual(7, arr[2][2]);

            for (int i = 0; i < rows; ++i)
                delete[] arr[i];
            delete[] arr;
        }

        TEST_METHOD(TestCalc)
        {
            const int rows = 2, cols = 3;
            int** arr = new int* [rows];
            for (int i = 0; i < rows; ++i)
                arr[i] = new int[cols];

            arr[0][0] = 2; arr[0][1] = 3; arr[0][2] = 4;
            arr[1][0] = 6; arr[1][1] = 9; arr[1][2] = 12;

            int S = 0, k = 0;
            Calc(arr, rows, cols, S, k);

            // (0,0) не враховується, бо i%3==0 && j%3==0
            // (0,2), (1,0), (1,2) — враховуються
            Assert::AreEqual(4 + 6 + 12, S);
            Assert::AreEqual(3, k);
            Assert::AreEqual(2, arr[0][0]);
            Assert::AreEqual(0, arr[0][2]);
            Assert::AreEqual(0, arr[1][0]);
            Assert::AreEqual(0, arr[1][2]);

            for (int i = 0; i < rows; ++i)
                delete[] arr[i];
            delete[] arr;
        }
    };
}