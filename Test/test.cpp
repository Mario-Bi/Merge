/**
 * @file MergeSortTests.cpp
 * @brief Zestaw testów jednostkowych dla klasy MergeSort wykorzystuj¹cy GoogleTest.
 */

#include "pch.h"
#include "../MergeSort.h"
#include <vector>

 /**
  * @test Sprawdza, czy funkcja sortowania pozostawia ju¿ posortowan¹ tablicê bez zmian.
  */
TEST(MergeSortTests, AlreadySortedArray)
{
    MergeSort<int> sorter;
    std::vector<int> arr = { 1, 2, 3, 4, 5 };
    std::vector<int> expected = arr;

    sorter.sort(arr);
    EXPECT_EQ(arr, expected);
}

/**
 * @test Test sortowania tablicy posortowanej malej¹co.
 */
TEST(MergeSortTests, ReverseSortedArray)
{
    MergeSort<int> sorter;
    std::vector<int> arr = { 5, 4, 3, 2, 1 };
    sorter.sort(arr);
    EXPECT_EQ(arr, (std::vector<int>{1, 2, 3, 4, 5}));
}

/**
 * @test Test sortowania tablicy z losow¹ kolejnoœci¹ elementów.
 */
TEST(MergeSortTests, RandomArray)
{
    MergeSort<int> sorter;
    std::vector<int> arr = { 3, 1, 4, 2 };
    sorter.sort(arr);
    EXPECT_EQ(arr, (std::vector<int>{1, 2, 3, 4}));
}

/**
 * @test Sprawdza sortowanie tablicy zawieraj¹cej wy³¹cznie liczby ujemne.
 */
TEST(MergeSortTests, OnlyNegativeNumbers)
{
    MergeSort<int> sorter;
    std::vector<int> arr = { -5, -1, -10, -3 };
    sorter.sort(arr);
    EXPECT_EQ(arr, (std::vector<int>{-10, -5, -3, -1}));
}

/**
 * @test Test sortowania tablicy zawieraj¹cej liczby ujemne i dodatnie.
 */
TEST(MergeSortTests, NegativeAndPositiveNumbers)
{
    MergeSort<int> sorter;
    std::vector<int> arr = { -2, 5, -1, 3 };
    sorter.sort(arr);
    EXPECT_EQ(arr, (std::vector<int>{-2, -1, 3, 5}));
}

/**
 * @test Sprawdza zachowanie sortowania dla pustej tablicy (brak wyj¹tków, brak zmian).
 */
TEST(MergeSortTests, EmptyArray)
{
    MergeSort<int> sorter;
    std::vector<int> arr;
    EXPECT_NO_THROW(sorter.sort(arr));
    EXPECT_TRUE(arr.empty());
}

/**
 * @test Test sortowania tablicy jednoelementowej, która powinna pozostaæ bez zmian.
 */
TEST(MergeSortTests, SingleElementArray)
{
    MergeSort<int> sorter;
    std::vector<int> arr = { 42 };
    sorter.sort(arr);
    EXPECT_EQ(arr, (std::vector<int>{42}));
}

/**
 * @test Sprawdza sortowanie tablicy z powtarzaj¹cymi siê wartoœciami.
 */
TEST(MergeSortTests, DuplicateValues)
{
    MergeSort<int> sorter;
    std::vector<int> arr = { 4, 2, 4, 1, 2 };
    sorter.sort(arr);
    EXPECT_EQ(arr, (std::vector<int>{1, 2, 2, 4, 4}));
}

/**
 * @test Sortowanie tablicy zawieraj¹cej ujemne liczby z powtórzeniami.
 */
TEST(MergeSortTests, NegativeDuplicates)
{
    MergeSort<int> sorter;
    std::vector<int> arr = { -3, -1, -3, -2 };
    sorter.sort(arr);
    EXPECT_EQ(arr, (std::vector<int>{-3, -3, -2, -1}));
}

/**
 * @test Sprawdza sortowanie tablicy mieszanej zawieraj¹cej powtórzenia.
 */
TEST(MergeSortTests, MixedWithDuplicates)
{
    MergeSort<int> sorter;
    std::vector<int> arr = { 3, -1, 2, -1, 3 };
    sorter.sort(arr);
    EXPECT_EQ(arr, (std::vector<int>{-1, -1, 2, 3, 3}));
}

/**
 * @test Test sortowania tablicy dwuelementowej ju¿ posortowanej rosn¹co.
 */
TEST(MergeSortTests, TwoElementsSorted)
{
    MergeSort<int> sorter;
    std::vector<int> arr = { 1, 2 };
    sorter.sort(arr);
    EXPECT_EQ(arr, (std::vector<int>{1, 2}));
}

/**
 * @test Test sortowania du¿ej tablicy (ponad 100 elementów) w odwrotnej kolejnoœci.
 */
TEST(MergeSortTests, LargeArray100Plus)
{
    MergeSort<int> sorter;
    std::vector<int> arr;
    for (int i = 200; i >= 0; --i) arr.push_back(i);

    sorter.sort(arr);

    for (int i = 0; i <= 200; ++i)
        EXPECT_EQ(arr[i], i);
}

/**
 * @test Test sortowania du¿ej tablicy z wartoœciami mieszanymi i duplikatami,
 *       sprawdzaj¹cy jedynie poprawnoœæ rosn¹cego porz¹dku.
 */
TEST(MergeSortTests, LargeArrayMixed)
{
    MergeSort<int> sorter;
    std::vector<int> arr;

    for (int i = 0; i < 150; i++)
    {
        int val = (i % 2 == 0) ? i : -i;
        arr.push_back(val);
        arr.push_back(val);
    }

    sorter.sort(arr);

    for (size_t i = 1; i < arr.size(); i++)
        EXPECT_LE(arr[i - 1], arr[i]);
}
