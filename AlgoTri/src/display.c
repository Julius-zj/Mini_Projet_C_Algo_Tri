#include <stdio.h>
#include <stddef.h>

/*--------------------------------------------------------------------------*/

size_t get_data_count(void)
{
    size_t count;

    printf("Nombre de jeux de donnees (3-10) : ");

    if (scanf("%zu", &count) != 1)
        return 0;

    if (count < 3 || count > 10)
        return 0;

    return count;
}

/*--------------------------------------------------------------------------*/

size_t get_algorithm_count(void)
{
    size_t count;

    printf("\nAlgorithmes disponibles :\n");
    printf("1. Bubble Sort\n");
    printf("2. Selection Sort\n");
    printf("3. Insertion Sort\n");
    printf("4. Quick Sort\n");
    printf("5. Merge Sort\n");

    printf("\nCombien d'algorithmes voulez-vous utiliser (1-5) : ");

    if (scanf("%zu", &count) != 1)
        return 0;

    if (count < 1 || count > 5)
        return 0;

    return count;
}

/*--------------------------------------------------------------------------*/

int select_algorithm(size_t selection_count, size_t selected[])
{
    for (size_t i = 0; i < selection_count; i++)
    {
        size_t choice;
        int already_selected;

        do
        {
            already_selected = 0;

            printf("Choisissez l'algorithme %zu/%zu : ", i + 1, selection_count);

            if (scanf("%zu", &choice) != 1)
                return 0;

            if (choice < 1 || choice > 5)
            {
                printf("Erreur : choix invalide.\n");
                continue;
            }

            for (size_t j = 0; j < i; j++)
            {
                if (selected[j] == choice)
                {
                    already_selected = 1;
                    printf("Erreur : cet algorithme a deja ete choisi.\n");
                    break;
                }
            }

        } while (already_selected || choice < 1 || choice > 5);

        selected[i] = choice;
    }

    return 1;
}

/*--------------------------------------------------------------------------*/

size_t get_data_size(size_t data_number)
{
    size_t size;

    while (1)
    {
        printf("Taille du dataset %zu (1000-1000000) : ", data_number);

        if (scanf("%zu", &size) != 1)
        {
            printf("Erreur : veuillez entrer un nombre entier positif.\n");
            while (getchar() != '\n');

            continue;
        }

        if (size < 1000 || size > 1000000)
        {
            printf("Erreur : la taille doit etre comprise entre 1000 et 1000000.\n");
            continue;
        }

        return size;
    }
}

/*--------------------------------------------------------------------------*/

int get_data_range(int *min, int *max, size_t data_number)
{
    while (1)
    {
        printf("Valeur minimale du dataset %zu : ", data_number);

        if (scanf("%d", min) != 1)
        {
            printf("Erreur : veuillez entrer un entier.\n");

            while (getchar() != '\n');

            continue;
        }

        printf("Valeur maximale du dataset %zu : ", data_number);

        if (scanf("%d", max) != 1)
        {
            printf("Erreur : veuillez entrer un entier.\n");

            while (getchar() != '\n');

            continue;
        }

        if (*min > *max)
        {
            printf("Erreur : le minimum doit etre inferieur ou egal au maximum.\n");
            continue;
        }
        
        if (*min < -1000000 || *max > 1000000)
        {
            printf("Erreur : les valeurs doivent etre comprises entre -1000000 et 1000000.\n");
            continue;
        }

        return 1;
    }
}

/*--------------------------------------------------------------------------*/

void configure_program(size_t *data_count,
                      size_t data_sizes[],
                      int data_mins[],
                      int data_maxs[],
                      size_t *algorithm_count,
                      size_t selected[])
{
    printf("========================================\n");
    printf("   Comparaison des algorithmes de tri\n");
    printf("========================================\n");

    while (1)
    {
        *data_count = get_data_count();

        if (*data_count != 0)
            break;

        printf("Erreur : saisie invalide.\n");

        while (getchar() != '\n');
    }

    printf("\nConfiguration des jeux de donnees\n");

    for (size_t i = 0; i < *data_count; i++)
    {
        data_sizes[i] = get_data_size(i + 1);

        get_data_range(&data_mins[i], &data_maxs[i], i + 1);

        printf("Dataset %zu/%zu valide.\n\n", i + 1, *data_count);
    }

    while (1)
    {
        *algorithm_count = get_algorithm_count();

        if (*algorithm_count != 0)
            break;

        printf("Erreur : saisie invalide.\n");

        while (getchar() != '\n');
    }

    if (*algorithm_count == 5)
    {
        for (size_t i = 0; i < 5; i++)
            selected[i] = i + 1;
    }
    else
    {
        while (!select_algorithm(*algorithm_count, selected))
        {
            printf("Erreur : saisie invalide.\n");

            while (getchar() != '\n')
                ;
        }
    }

    printf("\n========================================\n");
    printf("       Configuration valide\n");
    printf("========================================\n");

    printf("\nNombre de jeux de donnees : %zu\n", *data_count);

    for (size_t i = 0; i < *data_count; i++)
    {
        printf("\nDataset %zu\n", i + 1);
        printf("  Taille : %zu\n", data_sizes[i]);
        printf("  Plage  : [%d, %d]\n", data_mins[i], data_maxs[i]);
    }

    printf("\nNombre d'algorithmes : %zu\n", *algorithm_count);

    printf("Algorithmes selectionnes :\n");

    for (size_t i = 0; i < *algorithm_count; i++)
        printf("  - %zu\n", selected[i]);

    printf("\n========================================\n");

}

/*--------------------------------------------------------------------------*/

void display_array(const int *array, size_t size)
{
    for(size_t i = 0; i < size; i++)
        printf("Array[%d]: %d\n", i+1, array[i]);
}
