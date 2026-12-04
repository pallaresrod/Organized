/*
** EPITECH PROJECT, 2024
** Task03, my_strlen
** File description:
** This program returns the number
** of characters that a string has
*/

#include "my.h"

int my_strlen(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }
    return i;
}
