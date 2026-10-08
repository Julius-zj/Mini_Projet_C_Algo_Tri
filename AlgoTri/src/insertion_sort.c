#include <stdio.h>
#include <stddef.h>

void insertion_sort(int array[], size_t size)
{
    for (size_t i = 1; i < size; i++)
    {
        int key = array[i];
        size_t j = i;

        while (j > 0 && array[j - 1] > key)
        {
            array[j] = array[j - 1];
            j--;
        }

        array[j] = key;
    }
}
