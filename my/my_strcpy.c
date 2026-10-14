/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_strcpy
*/

char *my_strcpy(char *dest, char const *src)
{
    int cursor = 0;

    while (src[cursor] != '\0'){
        dest[cursor] = src[cursor];
        cursor++;
    }
    dest[cursor] = '\0';
    return dest;
}
