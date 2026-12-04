/*
** EPITECH PROJECT, 2024
** Task07, my_strncmp
** File description:
** This program will compare two strings,
** up until the number it's given
*/

#include "my.h"

int my_strncmp(char const *s1, char const *s2, int n)
{
    int i = 0;

    while (i <= n){
        if (s1[i] > s2[i]){
            return 1;
        }
        if (s1[i] < s2[i]){
            return -1;
        }
        if (s1[i] == '\0' && s2[i] == '\0' || i == n){
            return 0;
        }
        i++;
    }
}
