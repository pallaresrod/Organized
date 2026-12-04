/*
** EPITECH PROJECT, 2024
** Task05, my_strstr.c
** File description:
** This program will look for a string
** inside another one and returns a pointer
** to the the first char of the substring inside the string
*/

#include "my.h"

static int compare(char *str, char const *to_find)
{
    int j;

    for (j = 0; to_find[j] != '\0'; j++){
        if (str[j] != to_find[j]){
            return 1;
        }
    }
    return 0;
}

char *my_strstr(char *str, char const *to_find)
{
    int i;

    if (to_find[0] == '\0'){
        return str;
    }
    for (i = 0; str[i] != '\0'; i++){
        if (compare(&str[i], to_find) == 0){
            return &str[i];
        }
    }
    return NULL;
}
