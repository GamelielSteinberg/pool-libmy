/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_str_isupper
*/

int my_str_isupper(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++){
        if (!(str[i] > 64 && str[i] < 91)){
            return 0;
        }
    }
    return 1;
}
