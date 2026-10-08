#include <stdio.h>
#include <stddef.h>
#include "sorts.h"

static void quick_sort_recursive(int array[], int low, int high)
{
    int pivot;
    int i;
    int j;

    if (low >= high)
        return;

    pivot = array[low + (high - low) / 2];
    i = low;
    j = high;

    while (i <= j)
    {
        while (array[i] < pivot)
            i++;

        while (array[j] > pivot)
            j--;

        if (i <= j)
        {
            int temp = array[i];

            array[i] = array[j];
            array[j] = temp;

            i++;
            j--;
        }
    }

    if (low < j)
        quick_sort_recursive(array, low, j);

    if (i < high)
        quick_sort_recursive(array, i, high);
}

void quick_sort(int array[], size_t size)
{
    if (size < 2)
        return;

    quick_sort_recursive(array, 0, (int)size - 1);
}
