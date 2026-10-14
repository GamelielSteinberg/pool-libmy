/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_show_word_array
*/
#include <stdlib.h>
#include "include/my.h"

int my_show_word_array(char *const *tab)
{
    int i = 0;

    while (tab[i] != NULL){
        my_putstr(tab[i]);
        my_putchar('\n');
        i++;
    }
    return 0;
}
