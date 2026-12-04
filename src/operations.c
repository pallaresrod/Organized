/*
** EPITECH PROJECT, 2024
** organized
** File description:
** operations
*/

#include "../include/organized.h"

int add_newnode(obj_t **obj, char *name, char *type, int id)
{
    obj_t *new_node = malloc(sizeof(obj_t));

    if (new_node == NULL) {
        return -1;
    }
    new_node->type = my_strdup(type);
    new_node->name = my_strdup(name);
    new_node->id = id;
    if (obj == NULL){
        new_node->next = NULL;
    } else {
        new_node->next = *obj;
    }
    *obj = new_node;
    print_addmsg(name, type, new_node->id);
    return 0;
}

static int delete_target(obj_t **head, obj_t *current, obj_t *prev)
{
    char *name = current->name;
    char *type = current->type;
    int id = current->id;

    if (!prev) {
        *head = current->next;
    } else {
        prev->next = current->next;
    }
    print_delmsg(name, type, id);
    free(name);
    free(type);
    free(current);
    return 0;
}

int del_node(obj_t **head, int id)
{
    obj_t *current = *head;
    obj_t *prev = NULL;

    if (!head || !(*head))
        return -1;
    while (current) {
        if (current->id == id) {
            return delete_target(head, current, prev);
        }
        prev = current;
        current = current->next;
    }
    return -1;
}

void display(obj_t *obj)
{
    obj_t *temp = obj;

    while (temp){
        print_dispmsg(temp->name, temp->type, temp->id);
        temp = temp->next;
    }
}

static void reverse_list(obj_t **obj)
{
    obj_t *prev = NULL;
    obj_t *current = *obj;
    obj_t *next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    *obj = prev;
}

int sort_nodes(obj_t **obj, char **args)
{
    char *sort_by = args[0];

    if (my_strcmp(sort_by, "NAME") == 0) {
        sort_name(*obj);
    } else if (my_strcmp(sort_by, "TYPE") == 0) {
        sort_type(*obj);
    } else if (my_strcmp(sort_by, "ID") == 0) {
        sort_id(*obj);
    } else {
        return 84;
    }
    if (args[1] != NULL && my_strcmp(args[1], "-r") == 0) {
        reverse_list(obj);
    }
    return 0;
}
