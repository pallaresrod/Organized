/*
** EPITECH PROJECT, 2024
** organized
** File description:
** errors
*/


#include "../include/organized.h"

int check_type(char *type)
{
    char *types_obj[] = {
        "ACTUATOR",
        "DEVICE",
        "PROCESSOR",
        "SENSOR",
        "WIRE",
        NULL
    };

    for (int i = 0; types_obj[i]; i++) {
        if (my_strcmp(type, types_obj[i]) == 0) {
            return 0;
        }
    }
    return -1;
}
