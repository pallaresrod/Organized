/*
** EPITECH PROJECT, 2024
** Task02, my_strcat
** File description:
** This program will concatenate two strings
*/

#include "my.h"

char *my_strcat(char *dest, char const *src)
{
    int i = my_strlen(dest) - 1;

    for (int x = 0; src[x] != '\0'; x++){
        dest[i] = src[x];
        i++;
    }
    return dest;
}
