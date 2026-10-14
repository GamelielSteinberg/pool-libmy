/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_str_to_word_array
*/
#include <stdlib.h>
#include "include/my.h"

int char_is_alphabetic(char chr)
{
    if ((chr > 64 && chr < 91) || (chr > 96 && chr < 123)){
        return 1;
    }
    return 0;
}

int char_is_alphanumeric(char chr)
{
    if (char_is_alphabetic(chr)){
        return 1;
    }
    if (chr > 47 && chr < 58){
        return 1;
    }
    return 0;
}

static int words_number(char const *str)
{
    int total = 0;
    int i = 0;

    while (str[i] != '\0'){
        if ((char_is_alphanumeric(str[i]) && i == 0) ||
            (char_is_alphanumeric(str[i]) &&
                !char_is_alphanumeric(str[i - 1]))){
            total++;
        }
        i++;
    }
    return total;
}

/// @brief malloc_lengths_and_copy_words_actions
/// @param result_element
/// @param str
/// @param length
/// @param i
static void mallncwact(char **result_elmnt, char const *str, int length, int i)
{
    *result_elmnt = malloc(sizeof(char) * (length + 1));
    my_strncpy(*result_elmnt, &(str[i - length]), length);
    (*result_elmnt)[length] = '\0';
}

static void malloc_lengths_n_copy_words_struct(char ***result, char const *str)
{
    int length = 0;
    int i = 0;
    int result_cursor = 0;

    while (str[i] != '\0'){
        if (char_is_alphanumeric(str[i])){
            length++;
        }
        if (i > 0 && !char_is_alphanumeric(str[i]) &&
            char_is_alphanumeric(str[i - 1])){
            mallncwact(&((*result)[result_cursor]), str, length, i);
            length = 0;
            result_cursor++;
        }
        i++;
    }
    if (i > 0 && str[i] == '\0' && char_is_alphanumeric(str[i - 1])){
        mallncwact(&((*result)[result_cursor]), str, length, i);
    }
}

char **my_str_to_word_array(char const *str)
{
    char **result = NULL;
    int result_length;

    result_length = words_number(str) + 1;
    result = malloc(sizeof(char *) * result_length);
    result[result_length - 1] = NULL;
    malloc_lengths_n_copy_words_struct(&result, str);
    return result;
}
