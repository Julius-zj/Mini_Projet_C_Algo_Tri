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
    srand((unsigned int)time(NULL));

    int *array;

    array = generate_random_array(10, -100, 100);
    display_array(array, 10);

    free(array);
    
    return 0; 
}
