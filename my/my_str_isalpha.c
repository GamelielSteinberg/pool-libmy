/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_str_isalpha
*/

static int char_is_alpha(char c)
{
    if ((c > 64 && c < 91) || (c > 96 && c < 123)){
        return 1;
    }
    return 0;
}

int my_str_isalpha(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++){
        if (!char_is_alpha(str[i])){
            return 0;
        }
    }
    return 1;
}
