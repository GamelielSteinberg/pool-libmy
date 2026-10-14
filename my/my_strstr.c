/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_strstr
*/
#include <stdio.h>

static int intern_comparison(char *str, char const *to_find,
    int *cursor_str, int *cursor_to_find)
{
    if (str[*cursor_str] == to_find[*cursor_to_find]){
        (*cursor_to_find)++;
        if (*cursor_to_find == 1){
            return *cursor_str;
        }
        return -1;
    }
    return -2;
}

static void loop_content(char *str, char const *to_find,
    int **cursors, int *result)
{
    int result_comparison;
    int *cursor_str = cursors[0];
    int *cursor_to_find = cursors[1];

    result_comparison = intern_comparison(str, to_find,
        cursor_str, cursor_to_find);
    if (result_comparison >= 0){
        *result = result_comparison;
    }
    if (result_comparison == -2 && *cursor_to_find != 0){
        *cursor_to_find = 0;
        (*cursor_str)--;
    }
}

char *my_strstr(char *str, char const *to_find)
{
    int result = -1;
    int cursor_str = 0;
    int cursor_to_find = 0;
    int *cursors[2];

    cursors[0] = &cursor_str;
    cursors[1] = &cursor_to_find;
    if (to_find[0] == '\0'){
        return str;
    }
    while (str[cursor_str] != '\0'){
        loop_content(str, to_find, cursors, &result);
        if (to_find[cursor_to_find] == '\0'){
            return &str[result];
        }
        cursor_str++;
    }
    return NULL;
}
