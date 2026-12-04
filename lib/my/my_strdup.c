/*
** EPITECH PROJECT, 2024
** Task01, my_strdup
** File description:
** This functions allocates memory
** and copies the string given as an
** argument in it.
*/

#include "my.h"

char *my_strdup(char const *src)
{
    int len = my_strlen(src) + 1;
    char *nsrc;
    int i;

    if (len > 0){
        nsrc = malloc(len);
    } else {
        return NULL;
    }
    for (i = 0; src[i] != '\0'; i++){
        nsrc[i] = src[i];
    }
    nsrc[i] = '\0';
    return nsrc;
}
