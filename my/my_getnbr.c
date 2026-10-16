/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_getnbr
*/
#include "include/my.h"

/**
 * @brief Vérifie si un caractère est numérique ou non.
 * @param c Le caractère à vérifier.
 * @return 1 si le caractère est numérique, 2 si c'est un '+',
 * 3 si c'est un '-', 0 sinon.
 */
static int char_is_num(char c)
{
    if (c > 47 && c < 58){
        return 1;
    }
    if (c == 43){
        return 2;
    }
    if (c == 45){
        return 3;
    }
    return 0;
}

/**
 * @brief Vérifie si les 9 premiers chiffres sont valides pour un INT.
 * @param str Le pointeur vers le début du nombre.
 * @return 1 si les 9 premiers chiffres sont valides, 0 sinon.
 */
static int nine_biggest_num_are_ok(char const *str)
{
    if (str[0] <= '2' && str[1] <= '1' && str[2] <= '4'
        && str[3] <= '7' && str[4] <= '4' && str[5] <= '8'
        && str[6] <= '3' && str[7] <= '6'
        && str[8] <= '4'){
        return 1;
    }
    return 0;
}

//INT_MAX = 2147483647
//INT_MIN = -2147483648
/**
 * @brief Vérifie si une chaîne contenant un nombre est
 * inclus entre INT_MIN et INT_MAX.
 * @param str La chaîne à vérifier.
 * @param sign Le signe du nombre.
 * @return 1 si le nombre est valide, 0 sinon.
 */
static int is_within_limits(char const *str, int sign)
{
    int i = 0;

    while (char_is_num(str[i]) != 1){
        i++;
    }
    if (sign == 1){
        if (nine_biggest_num_are_ok(&(str[i])) && str[i + 9] <= '7'){
            return 1;
        }
    }
    if (sign == -1){
        if (nine_biggest_num_are_ok(&(str[i])) && str[i + 9] <= '8'){
            return 1;
        }
    }
    return 0;
}

/**
 * @brief Calcule la valeur d'un caractère numérique
 * et le met à la puissance correspondante.
 * @param c Le caractère à calculer.
 * @param power La puissance de 10 à laquelle mettre le caractère.
 * @return La valeur calculée (c * 10^power).
 */
static int char_power_of_ten(char c, int power)
{
    int decim = 1;

    for (int i = 0; i < power; i++){
        decim *= 10;
    }
    return (c - 48) * decim;
}

/**
 * @brief Calcule le signe du nombre.
 * @param str La chaîne à vérifier.
 * @return 1 si le nombre est positif ou nul, -1 si il est négatif,
 * 0 s'il n'y a que des '-' et des '+'.
 */
static int sign_of_nb(char const *str)
{
    int length = my_strlen(str);
    int sign = 1;

    for (int i = 0; i < length; i++){
        if (char_is_num(str[i]) < 2){
            return sign;
        }
        if (char_is_num(str[i]) == 3){
            sign *= -1;
        }
    }
    return 0;
}

/**
 * @brief Calcule la plus haute puissance de 10 du nombre.
 * @param str La chaîne à vérifier.
 * @return La plus haute puissance de 10, ou -1.
 */
int biggest_power_of_ten(char const *str)
{
    int length = my_strlen(str);
    int power = 0;

    for (int i = 0; i < length; i++){
        if (char_is_num(str[i]) == 1){
            power++;
        }
        if (char_is_num(str[i]) == 0){
            return power;
        }
        if (char_is_num(str[i]) > 1 && power != 0){
            return power;
        }
    }
    return power;
}

int my_getnbr(char const *str)
{
    int length = my_strlen(str);
    int decim = biggest_power_of_ten(str);
    int sign = sign_of_nb(str);
    int retour = 0;

    if (sign == 0 || decim == 0 || decim > 10 ||
        (decim == 10 && !is_within_limits(str, sign))){
        return 0;
    }
    for (int i = 0; i < length; i++){
        if (decim == 0){
            return sign * retour;
        }
        if (char_is_num(str[i]) == 1){
            retour += char_power_of_ten(str[i], decim - 1);
            decim--;
        }
    }
    return sign * retour;
}
