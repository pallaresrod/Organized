/*
** EPITECH PROJECT, 2024
** Task04, my_isneg
** File description:
** This program will display a P
** if the number passed as a parameter
** is positive, N is not.
*/

#include "my.h"

int my_put_nbr(int n)
{
    if (n == -2147483648){
        my_putchar(45);
        my_putchar('2');
        my_put_nbr(147483648);
        return 0;
    }
    if (n <= -1){
        n = n * -1;
        my_putchar(45);
    }
    if (n > 9) {
        my_put_nbr(n / 10);
    }
    my_putchar(n % 10 + '0');
}
