/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_compute_power_rec
*/
#include <limits.h>

static int is_valid(int nb, int result)
{
    if (nb == -1){
        return 1;
    }
    if (nb > 0 && result > INT_MAX / nb){
        return 0;
    }
    if (nb < 0 && result > 0 && result > INT_MIN / nb){
        return 0;
    }
    if (nb < 0 && result < 0 && result < INT_MAX / nb){
        return 0;
    }
    return 1;
}

int my_compute_power_rec(int nb, int p)
{
    int result = nb;
    int recursive_result;

    if (p == 0){
        return 1;
    }
    if (p < 0 || nb == 0){
        return 0;
    }
    recursive_result = my_compute_power_rec(nb, p - 1);
    if (recursive_result == 0){
        return 0;
    }
    if (!is_valid(nb, recursive_result)){
        return 0;
    }
    result = nb * recursive_result;
    return result;
}
