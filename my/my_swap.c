/*
** EPITECH PROJECT, 2026
** libmy [WSL: Ubuntu-26.04]
** File description:
** my_swap
*/

void my_swap(int *a, int *b)
{
    int intermediate_a = *a;
    int intermediate_b = *b;

    *a = intermediate_b;
    *b = intermediate_a;
}
