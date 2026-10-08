#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "display.h"
#include "data.h"
#include "sorts.h"
#include "benchmark.h"

/*--------------------------------------------------------------------------*/

void run_algorithm_tests(const int array[],
                         size_t size,
                         size_t algorithm_count,
                         const size_t selected[],
                         double results[])
{
    for (size_t i = 0; i < algorithm_count; i++)
    {
        int *copy;
        clock_t start;
        clock_t end;

        copy = copy_array(array, size);
        if (copy == NULL)
        {
            printf("Erreur : impossible de creer une copie.\n");
            return;
        }

        start = clock();

        switch (selected[i])
        {
            case 1:
                bubble_sort(copy, size);
                break;

            case 2:
                selection_sort(copy, size);
                break;

            case 3:
                insertion_sort(copy, size);
                break;

            case 4:
                quick_sort(copy, size);
                break;

            case 5:
                merge_sort(copy, size);
                break;
        }

        end = clock();

        results[i] = (double)(end - start) / CLOCKS_PER_SEC;

        free(copy);
    }
}

/*--------------------------------------------------------------------------*/

void write_results_header(FILE *file, size_t algorithm_count,
                          const size_t selected[])
{
    fprintf(file, "# size");

    for (size_t i = 0; i < algorithm_count; i++)
    {
        switch (selected[i])
        {
            case 1:
                fprintf(file, " Bubble");
                break;

            case 2:
                fprintf(file, " Selection");
                break;

            case 3:
                fprintf(file, " Insertion");
                break;

            case 4:
                fprintf(file, " Quick");
                break;

            case 5:
                fprintf(file, " Merge");
                break;
        }
    }

    fprintf(file, "\n");
}

/*--------------------------------------------------------------------------*/


void save_results(FILE *file, size_t data_size,
                  size_t algorithm_count,
                  const double results[])
{
    fprintf(file, "%zu", data_size);

    for (size_t i = 0; i < algorithm_count; i++)
        fprintf(file, " %.9f", results[i]);

    fprintf(file, "\n");
}

/*--------------------------------------------------------------------------*/  

FILE *open_results_file(void)
{
    FILE *file;

    file = fopen("results/results.dat", "w");

    if (file == NULL)
    {
        printf("Erreur : impossible d'ouvrir le fichier results.dat.\n");
        return NULL;
    }

    return file;
}

/*--------------------------------------------------------------------------*/ 

int process_dataset(FILE *file, size_t data_size,
                    int data_min,
                    int data_max,
                    size_t algorithm_count,
                    const size_t selected[])
{
    int *array;
    double results[5];

    array = generate_random_array(data_size, data_min, data_max);

    if (array == NULL)
    {
        printf("Erreur : impossible de generer le dataset.\n");
        return 0;
    }

    run_algorithm_tests(array,
                        data_size,
                        algorithm_count,
                        selected,
                        results);

    save_results(file,
                 data_size,
                 algorithm_count,
                 results);

    free(array);

    return 1;
}

/*--------------------------------------------------------------------------*/

void process_all_datasets(size_t data_count, size_t data_sizes[],
                          int data_mins[],
                          int data_maxs[],
                          size_t algorithm_count,
                          const size_t selected[])
{
    FILE *file;

    file = open_results_file();

    if (file == NULL)
        return;

    write_results_header(file, algorithm_count, selected);

    for (size_t i = 0; i < data_count; i++)
    {
        if (!process_dataset(file,
                             data_sizes[i],
                             data_mins[i],
                             data_maxs[i],
                             algorithm_count,
                             selected))
        {
            fclose(file);
            return;
        }
    }

    fclose(file);

    generate_gnuplot_script(algorithm_count, selected);
}

/*--------------------------------------------------------------------------*/

void generate_gnuplot_script(size_t algorithm_count,
                             const size_t selected[])
{
    FILE *file;

    file = fopen("gnuplot/plot.gp", "w");

    if (file == NULL)
    {
        printf("Erreur : impossible de creer gnuplot/plot.gp.\n");
        return;
    }

    fprintf(file, "set title \"Comparaison des algorithmes de tri\"\n");
    fprintf(file, "set xlabel \"Taille des donnees\"\n");
    fprintf(file, "set ylabel \"Temps (secondes)\"\n");
    fprintf(file, "set grid\n");
    fprintf(file, "set key left top\n\n");

    fprintf(file, "plot ");

    for (size_t i = 0; i < algorithm_count; i++)
    {
        fprintf(file,
                "\"results/results.dat\" using 1:%zu with linespoints title \"",
                i + 2);

        switch (selected[i])
        {
            case 1:
                fprintf(file, "Bubble");
                break;
            case 2:
                fprintf(file, "Selection");
                break;
            case 3:
                fprintf(file, "Insertion");
                break;
            case 4:
                fprintf(file, "Quick");
                break;
            case 5:
                fprintf(file, "Merge");
                break;
        }

        fprintf(file, "\"");

        if (i + 1 < algorithm_count)
            fprintf(file, ", \\\n     ");
    }

    fprintf(file, "\n\npause -1\n");

    fclose(file);
}
