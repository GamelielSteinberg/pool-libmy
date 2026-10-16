/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_showmem
*/
#include "include/my.h"

/**
 * @brief Donne "l'adresse mémoire" d'une chaîne.
 * @param adress La chaîne dans laquelle stocker l'adresse.
 * @param distance_to_beginning La longueur de chaîne déjà traitée.
 */
static void get_adress(char adress[], int distance_to_beginning)
{
    int i = 7;

    my_strcpy(adress, "00000000");
    while (distance_to_beginning > 0){
        adress[i] = from_zero_to_15_in_hexa(distance_to_beginning % 16);
        distance_to_beginning /= 16;
        i--;
    }
}

/**
 * @brief Vérifie la nécessité ou non d'un padding
 * et l'insère si nécessaire.
 * @param size La longueur restante de la chaîne à afficher.
 */
static void insert_padding(int size)
{
    int padding = 16 - size;

    while (padding > 0){
        my_putchar(' ');
        my_putchar(' ');
        if (padding % 2 == 0){
            my_putchar(' ');
        }
        padding--;
    }
}

/**
 * @brief Affiche le contenu des 16 premiers caractères d'une chaîne
 * au format hexadécimal, deux par deux.
 * @param str La chaîne à afficher.
 * @param size La longueur restante de la chaîne
 * (au cas où il reste moins de 16 caractères).
 */
static void put_content_hexa(char const *str, int size)
{
    for (int i = 0; i < 16; i++){
        if (i >= size){
            my_putchar(' ');
            insert_padding(size);
            return;
        }
        if (i % 2 == 0){
            my_putchar(' ');
        }
        my_put_nbr_hexa(str[i]);
    }
    my_putchar(' ');
}

/**
 * @brief Affiche le contenu des 16 premiers caractères d'une chaîne,
 * et des points s'ils sont non-imprimables.
 * @param str La chaîne à afficher.
 * @param size La longueur restante de la chaîne
 * (au cas où il reste moins de 16 caractères).
 */
static void put_content(char const *str, int size)
{
    int i = 0;

    while (i < 16 && i < size){
        if (is_printable(str[i])){
            my_putchar(str[i]);
        }
        if (!is_printable(str[i])){
            my_putchar('.');
        }
        i++;
    }
}

/**
 * @brief Affiche un memory dump d'une chaîne en trois colonnes:
 * l'adresse des 16 caractères traités sur la ligne, leur contenu en hexa
 * et leur contenu. Un caractère non-imprimable est représenté par un point.
 * @param str La chaîne à analyser.
 * @param size La longueur de la chaîne.
 * @return 0.
 */
int my_showmem(char const *str, int size)
{
    char adress[9];
    int actual_size = size;

    while (actual_size > 0){
        get_adress(adress, size - actual_size);
        my_showstr(adress);
        my_putchar(':');
        put_content_hexa(&(str[size - actual_size]), actual_size);
        put_content(&(str[size - actual_size]), actual_size);
        my_putchar('\n');
        actual_size -= 16;
    }
    return 0;
}
