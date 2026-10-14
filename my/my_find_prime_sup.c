/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_find_prime_sup
*/
#include "include/my.h"

int my_find_prime_sup(int nb)
{
    int result;

    result = (my_is_prime(nb)) ? nb : my_find_prime_sup(nb + 1);
    return result;
}
