/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_getnbr
*/
#include <stdbool.h>
#include "include/my.h"

//INT_MAX = 2147483647
bool is_inferior_to_max(char const *str)
{
    int length = my_strlen(str);

    if (length < 10){
        return true;
    }
    if (length > 10){
        return false;
    }
    if (str[0] <= '2' && str[1] <= '1' && str[2] <= '4'
        && str[3] <= '7' && str[4] <= '4' && str[5] <= '8'
        && str[6] <= '3' && str[7] <= '6' && str[8] <= '4' && str[9] <= '7'){
        return true;
    }
    return false;
}

//INT_MIN = -2147483648
bool is_superior_to_min(char const *neg_str)
{
    int length = my_strlen(neg_str);

    if (length < 11){
        return true;
    }
    if (length > 11){
        return false;
    }
    if (neg_str[1] <= '2' && neg_str[2] <= '1' && neg_str[3] <= '4'
        && neg_str[4] <= '7' && neg_str[5] <= '4' && neg_str[6] <= '8'
        && neg_str[7] <= '3' && neg_str[8] <= '6' && neg_str[9] <= '4'
        && neg_str[10] <= '8'){
        return true;
    }
    return false;
}

int internal_loop(int duration)
{
    int decim = 1;

    for (int j = 0; j < duration; j++){
        decim *= 10;
    }
    return decim;
}

int my_getnbr(char const *str)
{
    int length = my_strlen(str);
    int decim;
    int retour = 0;

    if (str[0] == '-' && is_superior_to_min(str)){
        for (int i = 1; i < length; i++){
            decim = internal_loop(length - i - 1);
            retour += (str[i] - 48) * decim;
        }
        retour = -retour;
    }
    if (str[0] != '-' && is_inferior_to_max(str)){
        for (int i = 0; i < length; i++){
            decim = internal_loop(length - i - 1);
            retour += (str[i] - 48) * decim;
        }
    }
    return retour;
}
