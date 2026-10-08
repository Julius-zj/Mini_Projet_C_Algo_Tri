#include <stdio.h>
#include <stddef.h>

void bubble_sort(int array[], size_t size)
{
    for (size_t i = 0; i < size; i++)
    {
        for (size_t j = 0; j + 1 < size - i; j++)
        {
            if (array[j] > array[j + 1])
            {
                int temp = array[j];

                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}
