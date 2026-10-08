#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include "sorts.h"

static void merge(int array[], int temp[], size_t left, size_t mid, size_t right)
{
    size_t i = left;
    size_t j = mid + 1;
    size_t k = left;

    while (i <= mid && j <= right)
    {
        if (array[i] <= array[j])
        {
            temp[k] = array[i];
            i++;
        }
        else
        {
            temp[k] = array[j];
            j++;
        }

        k++;
    }

    while (i <= mid)
    {
        temp[k] = array[i];
        i++;
        k++;
    }

    while (j <= right)
    {
        temp[k] = array[j];
        j++;
        k++;
    }

    for (k = left; k <= right; k++)
        array[k] = temp[k];
}

static void merge_sort_recursive(int array[], int temp[], size_t left, size_t right)
{
    size_t mid;

    if (left >= right)
        return;

    mid = left + (right - left) / 2;

    merge_sort_recursive(array, temp, left, mid);
    merge_sort_recursive(array, temp, mid + 1, right);

    merge(array, temp, left, mid, right);
}

void merge_sort(int array[], size_t size)
{
    int *temp;

    if (size < 2)
        return;

    temp = malloc(size * sizeof(int));

    if (temp == NULL)
        return;

    merge_sort_recursive(array, temp, 0, size - 1);

    free(temp);
}
