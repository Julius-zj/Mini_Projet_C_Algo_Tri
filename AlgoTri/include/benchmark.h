#ifndef __BENCHMARK_H__
    #define __BENCHMARK_H__

    #include <stddef.h>
    #include <stdio.h>

    void run_algorithm_tests(const int array[], size_t size,
                         size_t algorithm_count,
                         const size_t selected[],
                         double results[]);

    void write_results_header(FILE *file, size_t algorithm_count,
                          const size_t selected[]);

    void save_results(FILE *file, size_t data_size,
                    size_t algorithm_count,
                    const double results[]);
    
    FILE *open_results_file(void);

    int process_dataset(FILE *file, size_t data_size,
                    int data_min,
                    int data_max,
                    size_t algorithm_count,
                    const size_t selected[]);

    void process_all_datasets(size_t data_count, size_t data_sizes[],
                          int data_mins[],
                          int data_maxs[],
                          size_t algorithm_count,
                          const size_t selected[]);
    
    void generate_gnuplot_script(size_t algorithm_count,
                             const size_t selected[]);

#endif
