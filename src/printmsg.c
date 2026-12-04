/*
** EPITECH PROJECT, 2024
** organized
** File description:
** printmsg
*/

#include "../include/organized.h"

void print_addmsg(char *name, char *type, int id)
{
    my_putstr(type);
    my_putstr(" n°");
    my_put_nbr(id);
    my_putstr(" - \"");
    my_putstr(name);
    my_putstr("\" added.\n");
}

void print_dispmsg(char *name, char *type, int id)
{
    my_putstr(type);
    my_putstr(" n°");
    my_put_nbr(id);
    my_putstr(" - \"");
    my_putstr(name);
    my_putstr("\"\n");
}

void print_delmsg(char *name, char *type, int id)
{
    my_putstr(type);
    my_putstr(" n°");
    my_put_nbr(id);
    my_putstr(" - \"");
    my_putstr(name);
    my_putstr("\" deleted.\n");
}
