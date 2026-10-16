/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_is_prime
*/
#include "include/my.h"

int my_is_prime(int nb)
{
    if (nb < 2){
        return 0;
    }
    for (int i = 2; i <= nb / 2; i++){
        if (nb % i == 0){
            return 0;
        }
    }
    return 1;
}
