/*
** EPITECH PROJECT, 2024
** my_strlowcase
** File description:
** Returns a string in lowercase
*/

#include "my.h"

char *my_strlowcase(char *str)
{
    for (int i = 0; str[i] != '\0'; i++){
        if (str[i] >= 'A' && str[i] <= 'Z'){
            str[i] = str[i] + ('a' - 'A');
        }
    }
    return str;
}
