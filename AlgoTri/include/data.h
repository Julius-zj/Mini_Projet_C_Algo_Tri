#ifndef __DATA_H__
    #define __DATA_H__

    #include <stddef.h>

    int *generate_random_array(size_t size, int min, int max);
    
    int *generate_dataset(size_t data_sizes[], int data_mins[],
                      int data_maxs[],
                      size_t data_number);

    int *copy_array(const int array[], size_t size);

#endif
