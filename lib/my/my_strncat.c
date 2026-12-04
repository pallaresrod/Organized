/*
** EPITECH PROJECT, 2024
** Task03, my_strncat
** File description:
** This program will concatenate n chars of str
** to the dest string
*/

#include "my.h"

char *my_strncat(char *dest, char const *src, int nb)
{
    int i = my_strlen(dest) - 1;

    for (int x = 0; x < nb; x++){
        dest[i] = src[x];
        i++;
    }
    return dest;
}
