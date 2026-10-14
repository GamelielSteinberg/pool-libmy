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

    while (nb > 9){
        nb /= 10;
        len++;
    }
    return len;
}

int get_biggest_deci(int nb)
{
    while (nb > 9){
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

int my_put_nbr(int nb)
{
    int length;
    int biggest;

    if (nb < 0){
        my_putchar('-');
        nb = -nb;
    }
    length = nbr_length(nb);
    while (length > 0){
        biggest = get_biggest_deci(nb);
        my_putchar(biggest + 48);
        nb -= power_of_ten(biggest, length - 1);
        length--;
    }
    return 0;
}
