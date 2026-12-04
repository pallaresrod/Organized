/*
** EPITECH PROJECT, 2024
** Task04, my_compute_power_rec
** File description:
** This program will return the first argument
** passed as a parameter, raised to the power
** of the second argument passed, using recursive
*/

#include "my.h"

int my_compute_power_rec(int nb, int p)
{
    int res = 1;

    if (p == 0 && nb != 0){
        return 1;
    }
    if (p == 0 && nb == 0){
        return 1;
    }
    if (p < 0){
        return 0;
    }
    if (p >= 0){
        res = nb * my_compute_power_rec(nb, p - 1);
    }
    return res;
}
