/*
** EPITECH PROJECT, 2024
** Task05, my_square_root
** File description:
** This program will return the square root
** of the number given as a parameter
*/

#include "my.h"

int my_compute_square_root(int nb)
{
    int res;

    if (nb <= 0){
        return 0;
    }
    for (int i = 0; i <= nb; i++){
        res = i * i;
        if (res == nb && i % 2 == 0){
            return i;
        }
        return 0;
    }
}
