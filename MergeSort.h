/**
 * @file MergeSort.h
 * @brief Implementacja szablonowej klasy MergeSort wykorzystuj¹cej algorytm sortowania przez scalanie.
 */

#include <vector>

 /**
  * @class MergeSort
  * @brief Klasa szablonowa implementuj¹ca algorytm sortowania przez scalanie (Merge Sort).
  *
  * @tparam T Typ danych przechowywanych w wektorze do sortowania.
  */
template <typename T>
class MergeSort
{
public:
    /**
     * @brief Sortuje podany wektor rosn¹co przy u¿yciu algorytmu Merge Sort.
     *
     * Jeœli tablica jest pusta lub posiada tylko jeden element,
     * funkcja nie wykonuje ¿adnej operacji.
     *
     * @param arr Referencja do wektora elementów typu T przeznaczonego do sortowania.
     */
    void sort(std::vector<T>& arr)
    {
        if (arr.empty() || arr.size() == 1)
            return;

        mergeSort(arr, 0, arr.size() - 1);
    }

private:
    /**
     * @brief Rekurencyjna czêœæ algorytmu Merge Sort.
     *
     * Dzieli tablicê na dwie czêœci, sortuje je rekurencyjnie,
     * a nastêpnie scala w jedn¹ posortowan¹ czêœæ.
     *
     * @param arr Referencja do sortowanego wektora.
     * @param left Indeks pocz¹tku przedzia³u.
     * @param right Indeks koñca przedzia³u.
     */
    void mergeSort(std::vector<T>& arr, int left, int right)
    {
        if (left >= right)
            return;

        int mid = left + (right - left) / 2;

        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        merge(arr, left, mid, right);
    }

    /**
     * @brief Scala dwie posortowane czêœci tablicy w jedn¹ posortowan¹ ca³oœæ.
     *
     * Pierwsza czêœæ zakresu to [left, mid], natomiast druga to [mid+1, right].
     *
     * @param arr Referencja do wektora przechowuj¹cego dane.
     * @param left Indeks pocz¹tku pierwszej czêœci.
     * @param mid Indeks koñca pierwszej czêœci.
     * @param right Indeks koñca drugiej czêœci.
     */
    void merge(std::vector<T>& arr, int left, int mid, int right)
    {
        int n1 = mid - left + 1;
        int n2 = right - mid;

        std::vector<T> L(n1);
        std::vector<T> R(n2);

        for (int i = 0; i < n1; i++)
            L[i] = arr[left + i];

        for (int j = 0; j < n2; j++)
            R[j] = arr[mid + 1 + j];

        int i = 0, j = 0, k = left;

        while (i < n1 && j < n2)
        {
            if (L[i] <= R[j])
                arr[k++] = L[i++];
            else
                arr[k++] = R[j++];
        }

        while (i < n1)
            arr[k++] = L[i++];

        while (j < n2)
            arr[k++] = R[j++];
    }
};
