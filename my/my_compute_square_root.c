/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_compute_square_root
*/
#include "include/my.h"

int my_compute_square_root(int nb)
{
    int tentative;

    for (int i = 1; i <= nb; i++){
        tentative = my_compute_power_rec(i, 2);
        if (tentative > nb){
            return 0;
        }
        if (tentative == nb){
            return i;
        }
    }
    return 0;
}
