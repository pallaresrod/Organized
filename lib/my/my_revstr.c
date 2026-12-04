/*
** EPITECH PROJECT, 2024
** Task03, my_revstr
** File description:
** This program will reverse a string
*/

#include "my.h"

char *my_revstr(char *str)
{
    int i = 0;
    int j = my_strlen(str) - 1;
    char aux;

    while (i <= j && str[i] != '\0' && str[j] != '\0') {
        aux = str[i];
        str[i] = str[j];
        str[j] = aux;
        i++;
        j--;
    }
    return str;
}
