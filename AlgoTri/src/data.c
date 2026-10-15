#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

/*--------------------------------------------------------------------------*/

int *generate_random_array(size_t size, int min, int max)
{
    int *array;

    if (size == 0 || size > (size_t)-1 / sizeof(int))
        return NULL;

    array = malloc(size * sizeof(int));
    if(array == NULL)
        return NULL;
    
    for(size_t i = 0; i < size; i++)
        array[i] = min + rand() % (max - min + 1);
    
    return array;
}

/*--------------------------------------------------------------------------*/

int *generate_dataset(size_t data_sizes[],
                      int data_mins[],
                      int data_maxs[],
                      size_t data_number)
{
    return generate_random_array(data_sizes[data_number],
                                 data_mins[data_number],
                                 data_maxs[data_number]);
}

/*--------------------------------------------------------------------------*/

int *copy_array(const int array[], size_t size)
{
    int *copy;

    copy = malloc(size * sizeof(int));
    if (copy == NULL)
        return NULL;

    for (size_t i = 0; i < size; i++)
        copy[i] = array[i];

    return copy;
}
