/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_isneg
*/
#include "include/my.h"

int my_isneg(int n)
{
    char result;

    result = n < 0 ? 'N' : 'P';
    my_putchar(result);
    my_putchar('\n');
    return (0);
}
