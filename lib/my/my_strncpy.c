/*
** EPITECH PROJECT, 2024
** Task02, my_strncpy
** File description:
** This program will copy a number of chars
** from a string into another
*/

#include "my.h"

char *my_strncpy(char *dest, char const *src, int n)
{
    int i;

    if (my_strlen(src) >= n){
        for (i = 0; i < n; i++){
            dest[i] = src[i];
        }
    } else {
        for (i = 0; src[i] != '\0'; i++){
            dest[i] = src[i];
        }
        dest[i] = '\0';
    }
    return dest;
}
