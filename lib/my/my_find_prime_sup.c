/*
** EPITECH PROJECT, 2024
** Task07, my_find_prime_sup
** File description:
** This program will return the
** smallest prime num that is greater than,
** or equal, to the number passed as a parameter
*/

#include "my.h"

int find_prime2(int nb)
{
    int res = nb;

    while (my_is_prime(res) == 0) {
        res++;
    }
    return res;
}

int my_find_prime_sup(int nb)
{
    int res;

    if (my_is_prime(nb) == 1) {
        return nb;
    } else {
        res = find_prime2(nb);
    }
    return res;
}
