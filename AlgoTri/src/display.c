#include <stdio.h>
#include <stddef.h>

void display_array(const int *array, size_t size)
{
    for(size_t i = 0; i < size; i++)
        printf("Array[%d]: %d\n", i+1, array[i]);
}
