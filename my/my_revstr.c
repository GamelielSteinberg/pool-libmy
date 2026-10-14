/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_revstr
*/
#include "include/my.h"

char *my_revstr(char *str)
{
    int front_cursor = 0;
    int back_cursor;
    int intermediate_first;
    int intermediate_last;
    int length = my_strlen(str);

    while (front_cursor < length / 2){
        back_cursor = length - front_cursor - 1;
        intermediate_first = str[front_cursor];
        intermediate_last = str[back_cursor];
        str[front_cursor] = intermediate_last;
        str[back_cursor] = intermediate_first;
        front_cursor++;
    }
    return str;
}
