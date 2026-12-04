/*
** EPITECH PROJECT, 2024
** my_isnum
** File description:
** Returns 0
*/

#include "my.h"

int my_str_isnum(char const *str)
{
    int res = 0;

    for (int i = 0; str[i]; i++) {
        if (str[i] >= '0' && str[i] <= '9'){
            res = 0;
            continue;
        }
        return 1;
    }
    return res;
}
