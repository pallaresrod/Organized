/*
** EPITECH PROJECT, 2024
** Task03, my_show_word_array
** File description:
** This function displays the content of an array
** of words, one word per line and each word end
** with '\n', including the last one
*/

#include "my.h"

int my_show_word_array(char *const *tab)
{
    for (int i = 0; tab[i] != NULL; i++){
        my_putstr(tab[i]);
        my_putchar('\n');
    }
}
