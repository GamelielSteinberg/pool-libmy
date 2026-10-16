/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_put_nbr
*/
#include "include/my.h"

int nbr_length(int nb)
{
    int len = 1;

    while ((nb > 0 && nb > 9) || (nb < 0 && nb < -9)){
        nb /= 10;
        len++;
    }
    return len;
}

int get_biggest_deci(int nb)
{
    while (nb > 9 || nb < -9){
        nb /= 10;
    }
    return nb;
}

int power_of_ten(int nb, int power)
{
    for (int i = 0; i < power; i++){
        nb *= 10;
    }
    return nb;
}

/**
 * @brief Trouve la valeur absolue d'un nombre donné.
 * @param nb Le nombre dont il faut trouver la valeur absolue.
 * @return La valeur absolue de nb.
 * ATTENTION les limites ne sont pas prises en compte.
 */
static int absolute_value(int nb)
{
    if (nb >= 0){
        return nb;
    }
    return -nb;
}

int my_put_nbr(int nb)
{
    int length;
    int biggest;

    if (nb < 0){
        my_putchar('-');
    }
    length = nbr_length(nb);
    while (length > 0){
        biggest = absolute_value(get_biggest_deci(nb));
        my_putchar(biggest + 48);
        if (nb >= 0){
            nb -= power_of_ten(biggest, length - 1);
        }
        if (nb < 0){
            nb += power_of_ten(biggest, length - 1);
        }
        length--;
    }
    return 0;
}
