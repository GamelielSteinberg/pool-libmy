/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_strncpy
*/

/**
 * @brief Copy n characters from *src to *dest
 *
 * @param char *dest
 * @param char const *src
 * @param int n
 * @return *dest
 */
char *my_strncpy(char *dest, char const *src, int n)
{
    int cursor = 0;
    int is_too_long = 0;

    while (cursor < n){
        if (!is_too_long){
            dest[cursor] = src[cursor];
        }
        if (is_too_long){
            dest[cursor] = '\0';
        }
        if (!is_too_long && src[cursor] == '\0'){
            is_too_long = 1;
        }
        cursor++;
    }
    return dest;
}
