/*
** EPITECH PROJECT, 2024
** organized
** File description:
** organizd
*/

#include "include/organized.h"

static void print_usage(void)
{
    my_putstr("USAGE\n");
    my_putstr("    ./organized [-h]\n\n");
    my_putstr("DESCRIPTION\n");
    my_putstr("    Interactive shell to manage an inventory of hardware ");
    my_putstr("components.\n\n");
    my_putstr("COMMANDS\n");
    my_putstr("    add TYPE NAME [TYPE NAME ...]  add one or more items\n");
    my_putstr("    del ID [ID ...]                delete items by ID\n");
    my_putstr("    disp                           display all items\n");
    my_putstr("    sort CRITERION [-r]            sort by NAME, TYPE or ID ");
    my_putstr("(-r to reverse)\n\n");
    my_putstr("TYPES\n");
    my_putstr("    ACTUATOR, DEVICE, PROCESSOR, SENSOR, WIRE\n");
}

int main(int ac, char **av)
{
    data_t data = {0, NULL};

    if (ac == 2 && my_strcmp(av[1], "-h") == 0) {
        print_usage();
        return 0;
    }
    if (ac != 1)
        return 84;
    return workshop_shell(&data);
}
