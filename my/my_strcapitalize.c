/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_strcapitalize
*/

static int char_is_alpha(char c)
{
    if ((c > 64 && c < 91) || (c > 96 && c < 123)){
        return 1;
    }
    return 0;
}

static int char_is_alphanumeric(char c)
{
    if (char_is_alpha(c) || (c > 47 && c < 58)){
        return 1;
    }
    return 0;
}

static int char_is_lowcase(char c)
{
    if (c > 96 && c < 123){
        return 1;
    }
    return 0;
}

static int char_is_uppercase(char c)
{
    if (c > 64 && c < 91){
        return 1;
    }
    return 0;
}

char *my_strcapitalize(char *str)
{
    int i = 0;

    while (str[i] != '\0'){
        if ((i == 0 || !char_is_alphanumeric(str[i - 1]))
            && char_is_lowcase(str[i])){
            str[i] -= 32;
        }
        if ((i != 0 && char_is_alphanumeric(str[i - 1]))
            && char_is_uppercase(str[i])){
            str[i] += 32;
        }
        i++;
    }
    return str;
}
