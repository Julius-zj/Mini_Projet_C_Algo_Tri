#ifndef __DISPLAY_H__
    #define __DISPLAY_H__

    #include <stddef.h>

    void display_array(const int *array, size_t size);

    size_t get_data_count(void);

    size_t get_data_size(size_t data_number);

    int get_data_range(int *min, int *max, size_t data_number);

    size_t get_algorithm_count(void);
    
    void select_algorithm(size_t selection_count, size_t selected[]);

    void configure_program(size_t *data_count,size_t data_sizes[], int data_mins[],
                      int data_maxs[],
                      size_t *algorithm_count,
                      size_t selected[]);

    

#endif
