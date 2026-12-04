/*
** EPITECH PROJECT, 2024
** Task01, my_swap
** File description:
** This program that swaps the value
** of two integers, whos addresses are given
** as parameters
*/

#include "my.h"

void my_swap(int *a, int *b)
{
    int c = *b;

    *b = *a;
    *a = c;
}
