/*
** EPITECH PROJECT, 2024
** organized
** File description:
** shellcommands
*/

#include "../include/organized.h"

int add(void *data, char **args)
{
    data_t *data_struct = (data_t *)data;
    obj_t **obj = &data_struct->obj;
    int res = 0;
    int i = 0;

    if (args[0] == NULL)
        return 84;
    while (args[i]){
        if (args[i + 1] == NULL || check_type(args[i]) != 0) {
            res = 84;
            break;
        }
        res = add_newnode(obj, args[i + 1], args[i], data_struct->count);
        data_struct->count++;
        if (res != 0)
            break;
        i = i + 2;
    }
    return (res == 0) ? res : 84;
}

int del(void *data, char **args)
{
    data_t *data_struct = (data_t *)data;
    obj_t **obj = &data_struct->obj;
    int id = 0;
    int res = 0;

    if (args[0] == NULL)
        return 84;
    for (int i = 0; args[i]; i++){
        id = my_getnbr(args[i]);
        res = del_node(obj, id);
        if (res != 0)
            break;
    }
    if (res == 0) {
        return res;
    } else {
        return 84;
    }
}

int sort(void *data, char **args)
{
    data_t *data_struct = (data_t *)data;

    if (args[0] == NULL)
        return 84;
    return sort_nodes(&data_struct->obj, args);
}

int disp(void *data, char **args)
{
    data_t *data_struct = (data_t *)data;
    obj_t *obj = data_struct->obj;

    display(obj);
    return 0;
}
