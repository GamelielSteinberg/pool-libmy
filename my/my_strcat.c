/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_strcat
*/
#include "include/my.h"

char *my_strcat(char *dest, char const *src)
{
    int dest_end = my_strlen(dest);
    int cursor_src = 0;

    while (src[cursor_src] != '\0'){
        dest[dest_end] = src[cursor_src];
        cursor_src++;
        dest_end++;
    }
    return dest;
}
