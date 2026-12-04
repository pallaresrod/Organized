/*
** EPITECH PROJECT, 2024
** Task05, my_getnbr
** File description:
** This program will have a function that takes,
** a number in a string and turns it into int
*/

#include "my.h"

int my_getnbr(char *str)
{
    char *index = str;
    int nb = 0;
    int i = 0;

    while (index[i] >= '0' && index[i] <= '9') {
        nb = 10 * nb + (index[i] - '0');
        i++;
    }
    return nb;
}
