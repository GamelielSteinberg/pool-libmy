/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_str_isprintable
*/
#include "include/my.h"

int my_str_isprintable(char const *str)
{
    int length = my_strlen(str);

    for (int i = 0; i < length; i++){
        if (str[i] < 32){
            return 0;
        }
    }
    return 1;
}
