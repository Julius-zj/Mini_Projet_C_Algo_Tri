#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

int *generate_random_array(size_t size, int min, int max)
{
    int *array;

    array = malloc(size * sizeof(int));
    if(array == NULL)
        return NULL;
    
    for(size_t i = 0; i < size; i++)
        array[i] = min + rand() % (max - min + 1);
    
    return array;
}
