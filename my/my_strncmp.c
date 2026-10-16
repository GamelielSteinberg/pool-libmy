/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_strncmp
*/
#include "include/my.h"

int my_strncmp(char const *s1, char const *s2, int n)
{
    int cursor = 0;
    int retour;

    while (cursor < n){
        if (s1[cursor] < s2[cursor]){
            return -1;
        }
        if (s1[cursor] > s2[cursor]){
            return 1;
        }
        if (s1[cursor] == '\0'){
            return 0;
        }
        cursor++;
    }
    return 0;
}
