#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stddef.h>
#include "sorts.h"
#include "data.h"
#include "benchmark.h"
#include "display.h"

int main(void)
{
    size_t data_count;
    size_t data_sizes[20];
    int data_mins[20];
    int data_maxs[20];

    size_t algorithm_count;
    size_t selected[5];

    srand((unsigned int)time(NULL));

    configure_program(&data_count,
                      data_sizes,
                      data_mins,
                      data_maxs,
                      &algorithm_count,
                      selected);

    if (!process_all_datasets(data_count,
                          data_sizes,
                          data_mins,
                          data_maxs,
                          algorithm_count,
                          selected))
    {
        printf("Erreur : le traitement des datasets a echoue.\n");
        return 1;
    }

    system("gnuplot gnuplot/plot.gp");
    
    return 0; 
}
