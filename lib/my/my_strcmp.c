/*
** EPITECH PROJECT, 2024
** Task06, my_strcmp
** File description:
** This program will compare two strings,
** if they are the same it returns 0
*/

#include "my.h"

int my_strcmp(char const *s1, char const *s2)
{
    int i = 0;

    while (1){
        if (s1[i] > s2[i]){
            return 1;
        }
        if (s1[i] < s2[i]){
            return -1;
        }
        if (s1[i] == '\0' && s2[i] == '\0'){
            return 0;
        }
        i++;
    }
}
