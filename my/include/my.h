/*
** EPITECH PROJECT, 2026
** libmy
** File description:
** my.h
*/

/**
 * @file my.h
 * @brief Header général de la libmy : prototypes de toutes les fonctions.
 */

#ifndef MY_H_
    #define MY_H_

    #include <stdint.h>

/* ------------------------------------------------------------------ */
/*  Affichage                                                          */
/* ------------------------------------------------------------------ */

/**
 * @brief Écrit un caractère sur la sortie standard.
 * @param c Le caractère à afficher.
 */
void my_putchar(char c);

/**
 * @brief Affiche une chaîne de caractères sur la sortie standard.
 * @param str La chaîne à afficher (terminée par '\0').
 * @return 0.
 */
int my_putstr(char const *str);

/**
 * @brief Affiche un entier sur la sortie standard.
 * @param nb L'entier à afficher.
 * @return 0.
 */
int my_put_nbr(int nb);

/**
 * @brief Affiche un entier hexa sur la sortie standard.
 * @param nb L'entier hexa à afficher.
 * @return 0.
 */
int my_put_nbr_hexa(uintptr_t nb);

/**
 * @brief Affiche 'N' si n est négatif, 'P' sinon (suivi d'un '\n').
 * @param n L'entier à tester.
 * @return 0.
 */
int my_isneg(int n);

/**
 * @brief Affiche une chaîne en représentant les caractères non
 *        imprimables par leur valeur hexadécimale (\xx).
 * @param str La chaîne à afficher.
 * @return 0.
 */
int my_showstr(char const *str);

/**
 * @brief Affiche un dump hexadécimal de la mémoire pointée par str.
 * @param str Début de la zone mémoire.
 * @param size Nombre d'octets à afficher.
 * @return 0.
 */
int my_showmem(char const *str, int size);

/**
 * @brief Affiche tous les mots d'une liste de str,
 *      avec retour à la ligne entre chaque.
 * @param tab Tableau de strings.
 * @return 0.
 */
int my_show_word_array(char *const *tab);

/* ------------------------------------------------------------------ */
/*  Chaînes de caractères                                              */
/* ------------------------------------------------------------------ */

/**
 * @brief Compte le nombre de caractères d'une chaîne.
 * @param str La chaîne (terminée par '\0').
 * @return La longueur de la chaîne, sans le '\0'.
 */
int my_strlen(char const *str);

/**
 * @brief Copie src dans dest, '\0' final compris.
 * @param dest Buffer de destination.
 * @param src Chaîne source.
 * @return dest.
 */
char *my_strcpy(char *dest, char const *src);

/**
 * @brief Copie au plus n caractères de src dans dest.
 * @param dest Buffer de destination.
 * @param src Chaîne source.
 * @param n Nombre de caractères à copier.
 * @return dest.
 */
char *my_strncpy(char *dest, char const *src, int n);

/**
 * @brief Inverse une chaîne en place.
 * @param str La chaîne à inverser.
 * @return str.
 */
char *my_revstr(char *str);

/**
 * @brief Cherche la première occurrence de to_find dans str.
 * @param str Chaîne dans laquelle chercher.
 * @param to_find Sous-chaîne recherchée.
 * @return Pointeur sur le début de l'occurrence, NULL si absente.
 */
char *my_strstr(char *str, char const *to_find);

/**
 * @brief Compare deux chaînes.
 * @param s1 Première chaîne.
 * @param s2 Seconde chaîne.
 * @return -1 si s1 < s2, 1 si s1 > s2, 0 si elles sont égales.
 */
int my_strcmp(char const *s1, char const *s2);

/**
 * @brief Compare au plus n caractères de deux chaînes.
 * @param s1 Première chaîne.
 * @param s2 Seconde chaîne.
 * @param n Nombre maximal de caractères comparés.
 * @return -1 si s1 < s2, 1 si s1 > s2, 0 si elles sont égales.
 */
int my_strncmp(char const *s1, char const *s2, int n);

/**
 * @brief Met tous les caractères d'une chaîne en majuscules.
 * @param str La chaîne à modifier.
 * @return str.
 */
char *my_strupcase(char *str);

/**
 * @brief Met tous les caractères d'une chaîne en minuscules.
 * @param str La chaîne à modifier.
 * @return str.
 */
char *my_strlowcase(char *str);

/**
 * @brief Met la première lettre de chaque mot en majuscule et le reste
 *        du mot en minuscules.
 * @param str La chaîne à modifier.
 * @return str.
 */
char *my_strcapitalize(char *str);

/**
 * @brief Concatène src à la fin de dest.
 * @param dest Chaîne de destination (doit être assez grande).
 * @param src Chaîne à ajouter.
 * @return dest.
 */
char *my_strcat(char *dest, char const *src);

/**
 * @brief Concatène au plus nb caractères de src à la fin de dest.
 * @param dest Chaîne de destination (doit être assez grande).
 * @param src Chaîne à ajouter.
 * @param nb Nombre maximal de caractères ajoutés.
 * @return dest.
 */
char *my_strncat(char *dest, char const *src, int nb);

/* ------------------------------------------------------------------ */
/*  Tests sur les chaînes                                              */
/* ------------------------------------------------------------------ */

/**
 * @brief Teste si la chaîne ne contient que des lettres.
 * @param str La chaîne à tester.
 * @return 1 si oui (ou chaîne vide), 0 sinon.
 */
int my_str_isalpha(char const *str);

/**
 * @brief Teste si la chaîne ne contient que des chiffres.
 * @param str La chaîne à tester.
 * @return 1 si oui (ou chaîne vide), 0 sinon.
 */
int my_str_isnum(char const *str);

/**
 * @brief Teste si la chaîne ne contient que des minuscules.
 * @param str La chaîne à tester.
 * @return 1 si oui (ou chaîne vide), 0 sinon.
 */
int my_str_islower(char const *str);

/**
 * @brief Teste si la chaîne ne contient que des majuscules.
 * @param str La chaîne à tester.
 * @return 1 si oui (ou chaîne vide), 0 sinon.
 */
int my_str_isupper(char const *str);

/**
 * @brief Teste si la chaîne ne contient que des caractères imprimables.
 * @param str La chaîne à tester.
 * @return 1 si oui (ou chaîne vide), 0 sinon.
 */
int my_str_isprintable(char const *str);

/**
 * @brief Teste si le caractère est imprimable ou non.
 * @param c Le caractère à tester.
 * @return 1 si oui, 0 sinon.
 */
int is_printable(char c);

/* ------------------------------------------------------------------ */
/*  Conversion                                                         */
/* ------------------------------------------------------------------ */

/**
 * @brief Convertit le nombre présent au début d'une chaîne en int.
 * @param str La chaîne à convertir (signe '-' accepté).
 * @return La valeur convertie, 0 en cas de dépassement.
 */
int my_getnbr(char const *str);

/**
 * @brief Convertit le string en une liste de mots
 *      La séparation est faite par tout caractère non alphanumérique
 * @param str La chaîne à convertir.
 * @return La liste créée.
 */
char **my_str_to_word_array(char const *str);

/**
 * @brief Transforme un nombre decimal compris entre 0 et 15 en hexadecimal.
 * @param deci Le nombre décimal.
 * @return Le charactère de l'hexa correspondant.
 */
char from_zero_to_15_in_hexa(uintptr_t deci);

/* ------------------------------------------------------------------ */
/*  Mathématiques                                                      */
/* ------------------------------------------------------------------ */

/**
 * @brief Calcule nb à la puissance p (version récursive).
 * @param nb La base.
 * @param p L'exposant.
 * @return nb^p, 0 si p < 0 ou en cas de dépassement d'int.
 */
int my_compute_power_rec(int nb, int p);

/**
 * @brief Calcule la racine carrée entière d'un nombre.
 * @param nb Le nombre.
 * @return La racine si nb est un carré parfait, 0 sinon.
 */
int my_compute_square_root(int nb);

/**
 * @brief Teste si un nombre est premier.
 * @param nb Le nombre à tester.
 * @return 1 s'il est premier, 0 sinon.
 */
int my_is_prime(int nb);

/**
 * @brief Trouve le plus petit nombre premier supérieur ou égal à nb.
 * @param nb Le nombre de départ.
 * @return Le nombre premier trouvé.
 */
int my_find_prime_sup(int nb);

/* ------------------------------------------------------------------ */
/*  Utilitaires                                                        */
/* ------------------------------------------------------------------ */

/**
 * @brief Échange le contenu de deux entiers.
 * @param a Adresse du premier entier.
 * @param b Adresse du second entier.
 */
void my_swap(int *a, int *b);

/**
 * @brief Trie un tableau d'entiers par ordre croissant.
 * @param array Le tableau à trier.
 * @param size Le nombre d'éléments du tableau.
 */
void my_sort_int_array(int *array, int size);

#endif /* !MY_H_ */
