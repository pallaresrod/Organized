/*
** EPITECH PROJECT, 2024
** my_strtok
** File description:
** strtok
*/

#include "my.h"

char *my_strtok(char *str, const char *delim, char **auxptr)
{
    char *token_start = NULL;

    if (str == NULL)
        str = *auxptr;
    while (*str && strchr(delim, *str)) {
        str++;
    }
    if (*str == '\0')
        return NULL;
    token_start = str;
    while (*str && !strchr(delim, *str)) {
        str++;
    }
    if (*str) {
        *str = '\0';
        *auxptr = str + 1;
    } else {
        *auxptr = str;
    }
    return token_start;
}
