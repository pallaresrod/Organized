/*
** EPITECH PROJECT, 2024
** Task04, my_isneg
** File description:
** This program will display a P
** if the number passed as a parameter
** is positive, N is not.
*/

#include "my.h"

int my_isneg(int n)
{
    if (n >= 0) {
        my_putchar('P');
    } else {
        my_putchar('N');
    }
}
