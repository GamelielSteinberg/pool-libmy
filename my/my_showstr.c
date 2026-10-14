/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_showstr
*/
#include "include/my.h"

static void show_nonprintable(char *hexa)
{
    for (int i = 0; i < 5; i++){
        my_putchar(hexa[i]);
    }
}

int is_printable(char c)
{
    if (c > 31 && c < 127){
        return 1;
    }
    return 0;
}

int my_showstr(char const *str)
{
    char hexa[4] = "\\00";
    int length = my_strlen(str);

    for (int i = 0; i < length; i++){
        if (is_printable(str[i])){
            my_putchar(str[i]);
        }
        if (!is_printable(str[i])){
            hexa[2] = from_zero_to_15_in_hexa(str[i] / 16);
            hexa[3] = from_zero_to_15_in_hexa(str[i] % 16);
            show_nonprintable(hexa);
        }
    }
    return 0;
}
