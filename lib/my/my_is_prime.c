/*
** EPITECH PROJECT, 2024
** Task06, my_is_prime
** File description:
** This program will return 1
** if the number passed as a parameter
** is prime, 0 if not
*/

#include "my.h"

int my_is_prime(int nb)
{
    if (nb < 0){
        nb = nb * -1;
    }
    if (nb == 0 || nb == 1){
        return 0;
    }
    for (int i = 2; i < nb; i++){
        if (nb % i == 0){
            return 0;
        }
        return 1;
    }
}
