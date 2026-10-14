/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_strncmp
*/

int my_strncmp(char const *s1, char const *s2, int n)
{
    int cursor = 0;

    while (s1[cursor] != '\0' && s2[cursor] != '\0'){
        if (cursor == n){
            return 0;
        }
        if (s1[cursor] < s2[cursor]){
            return -1;
        }
        if (s1[cursor] > s2[cursor]){
            return 1;
        }
        cursor++;
    }
    return 0;
}
