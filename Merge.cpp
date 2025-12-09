/**
 * @file main.cpp
 * @brief Przykład użycia szablonowej klasy MergeSort do sortowania tablic typu int i double.
 */

#include <iostream>
#include <vector>
#include "MergeSort.h"

 /**
  * @brief Punkt wejścia programu.
  *
  * Tworzy dwie instancje klasy MergeSort (dla typu int oraz double),
  * sortuje przykładowe wektory, a następnie wypisuje wynik na standardowe wyjście.
  *
  * @return 0 jeśli program zakończył się pomyślnie.
  */
int main()
{
    /// Obiekt sorter dla typu int.
    MergeSort<int> sorterInt;

    /// Obiekt sorter dla typu double.
    MergeSort<double> sorterDouble;

    /// Przykładowa nieposortowana tablica liczb całkowitych.
    std::vector<int> arrayInt = { 5, 3, 8, 1, 2 };

    /// Przykładowa nieposortowana tablica liczb zmiennoprzecinkowych.
    std::vector<double> arrayDouble = { 3.1, 2.4, 5.5, 1.0 };

    /// Sortowanie tablic.
    sorterInt.sort(arrayInt);
    sorterDouble.sort(arrayDouble);

    /// Wypisanie posortowanej tablicy typu int.
    std::cout << "Posortowana tablica int: ";
    for (int x : arrayInt)
        std::cout << x << " ";

    /// Wypisanie posortowanej tablicy typu double.
    std::cout << "\nPosortowana tablica double: ";
    for (double x : arrayDouble)
        std::cout << x << " ";

    std::cout << std::endl;
    return 0;
}
