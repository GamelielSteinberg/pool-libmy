/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_showmem
*/
#include <stdint.h>
#include "include/my.h"

/**
 * @brief Obtiens l'adresse mémoire d'une chaîne.
 * @param str Pointeur vers la chaîne.
 * @return L'adresse de type uintptr_t, affichable en hexa.
 */
static uintptr_t get_adress(char const *str)
{
    uintptr_t adress;

    adress = (uintptr_t)str;
    return adress;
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
    int padding = 16 - size;

    for (int i = 0; i < 16; i++){
        if (i >= size){
            my_showstr(" ");
        }
        if (i % 2 == 0){
            my_putchar(' ');
        }
        if (i < size){
            my_put_nbr_hexa(str[i]);
        }
    }
    my_putchar(' ');
    if (padding > 0){
        for (int i = 0; i < padding; i++){
            my_putchar(' ');
            my_putchar(' ');
        }
    }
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
    uintptr_t adress;
    int actual_size = size;

    while (actual_size > 0){
        adress = get_adress(&(str[size - actual_size]));
        my_put_nbr_hexa(adress);
        my_putchar(':');
        put_content_hexa(&(str[size - actual_size]), actual_size);
        put_content(&(str[size - actual_size]), actual_size);
        my_putchar('\n');
        actual_size -= 16;
    }
    return 0;
}
