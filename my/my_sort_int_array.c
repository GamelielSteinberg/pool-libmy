/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_sort_int_array
*/
#include "include/my.h"

/**
 * @brief Compare deux entiers et les échange si nécessaire.
 * @param ai Le premier entier, qui doit être le plus petit.
 * @param aj Le deuxième entier, qui doit être le plus grand.
 */
static void compare_and_exchange(int *ai, int *aj)
{
    if (*ai > *aj){
        my_swap(ai, aj);
    }
}

void my_sort_int_array(int *array, int size)
{
    for (int i = 0; i < size - 1; i++){
        for (int j = i + 1; j < size; j++){
            compare_and_exchange(&(array[i]), &(array[j]));
        }
    }
}
