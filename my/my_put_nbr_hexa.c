/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_put_nbr_hexa
*/
#include <stdint.h>
#include "include/my.h"

/**
 * @brief Calcul la longueur d'un nombre donné s'il était en hexadécimal.
 * @param nb Le nombre qu'on cherche à mesurer.
 * @return La longueur de nb sous forme hexadécimale.
 */
static int nbr_length(uintptr_t nb)
{
    int len = 1;

    while (nb > 15){
        nb /= 16;
        len++;
    }
    return len;
}

/**
 * @brief Calcul la plus grande "heximale", soit la plus grande puissance de 16
 * d'un nombre donné.
 * @param nb Le nombre dont on cherche la plus grande puissance de 16.
 * @return La plus grande puissance de 16 dans nb (pgcd(nb, 16)).
 */
static int get_biggest_hexi(uintptr_t nb)
{
    while (nb > 15){
        nb /= 16;
    }
    return nb;
}

/**
 * @brief Calcul un nombre à la puissance de 16 correspondante.
 * @param nb Le nombre à multiplier.
 * @param power La puissance à laquelle mettre le nombre.
 * @return Le nombre calculé, soit nb * 16^power.
 */
static uintptr_t power_of_16(uintptr_t nb, int power)
{
    for (int i = 0; i < power; i++){
        nb *= 16;
    }
    return nb;
}

/**
 * @brief Convertis un nombre décimal inférieur à 16 en hexadécimal.
 * @param deci Le nombre à convertir.
 * @return Le caractère correspondant en hexadécimal sous forme de char.
 */
char from_zero_to_15_in_hexa(uintptr_t deci)
{
    switch (deci){
        case 10:
            return 'a';
        case 11:
            return 'b';
        case 12:
            return 'c';
        case 13:
            return 'd';
        case 14:
            return 'e';
        case 15:
            return 'f';
        default:
            return (char)(deci + '0');
    }
}

/**
 * @brief Affiche un nombre positif au format hexadécimal.
 * @param nb Le nombre à afficher.
 * @return 0.
 */
int my_put_nbr_hexa(uintptr_t nb)
{
    int length;
    int biggest;

    length = nbr_length(nb);
    if (nb < 16){
        my_putchar('0');
        my_putchar(from_zero_to_15_in_hexa(nb));
        return 0;
    }
    while (length > 0){
        biggest = get_biggest_hexi(nb);
        my_putchar(from_zero_to_15_in_hexa(biggest));
        nb -= power_of_16(biggest, length - 1);
        length--;
    }
    return 0;
}
