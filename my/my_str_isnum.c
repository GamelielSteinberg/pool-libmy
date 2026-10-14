/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_str_isnum
*/

static int char_is_num(char c)
{
    if (c > 47 && c < 58){
        return 1;
    }
    return 0;
}

int my_str_isnum(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++){
        if (!char_is_num(str[i])){
            return 0;
        }
    }
    return 1;
}
