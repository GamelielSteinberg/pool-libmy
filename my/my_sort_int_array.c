/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_sort_int_array
*/
#include <limits.h>
#include <stdlib.h>

void internal_loop_sort(int size, int *array, int *min_location_min)
{
    int min = array[0];
    int location_min = 0;

    for (int j = 0; j < size; j++){
        if (array[j] < min){
            min = array[j];
            location_min = j;
        }
    }
    min_location_min[0] = min;
    min_location_min[1] = location_min;
}

void my_sort_int_array(int *array, int size)
{
    int *intermediate_array;
    int min_location_min[2];
    int min;
    int location_min;

    intermediate_array = malloc(sizeof(int) * size);
    for (int i = 0; i < size; i++){
        internal_loop_sort(size, array, min_location_min);
        min = min_location_min[0];
        location_min = min_location_min[1];
        intermediate_array[i] = min;
        array[location_min] = INT_MAX;
    }
    for (int i = 0; i < size; i++){
        array[i] = intermediate_array[i];
    }
    free(intermediate_array);
}
