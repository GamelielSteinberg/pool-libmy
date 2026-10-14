/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_strcmp
*/

int my_strcmp(char const *s1, char const *s2)
{
    int cursor = 0;

    while (s1[cursor] != '\0' && s2[cursor] != '\0'){
        if (s1[cursor] < s2[cursor]){
            return -1;
        }
        if (s1[cursor] > s2[cursor]){
            return 1;
        }
        cursor++;
    }
    if (s2[cursor] != '\0'){
        return -1;
    }
    if (s1[cursor] != '\0'){
        return 1;
    }
    return 0;
}
