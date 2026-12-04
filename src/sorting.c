/*
** EPITECH PROJECT, 2024
** organized
** File description:
** sorting
*/

#include "../include/organized.h"
#include <stdio.h>
#include <string.h>

static void swap_nodes(obj_t *current, obj_t *min_node)
{
    char *temp_name = current->name;
    int temp_id = current->id;
    char *temp_type = current->type;

    current->name = min_node->name;
    current->id = min_node->id;
    current->type = min_node->type;
    min_node->name = temp_name;
    min_node->id = temp_id;
    min_node->type = temp_type;
}

static obj_t *find_min_node_by_name(obj_t *start)
{
    obj_t *min_node = start;
    obj_t *iterator = start->next;

    while (iterator != NULL) {
        if (my_strcmp(iterator->name, min_node->name) < 0) {
            min_node = iterator;
        }
        iterator = iterator->next;
    }
    return min_node;
}

static obj_t *find_min_node_by_type(obj_t *start)
{
    obj_t *min_node = start;
    obj_t *iterator = start->next;

    while (iterator != NULL) {
        if (my_strcmp(iterator->type, min_node->type) < 0) {
            min_node = iterator;
        }
        iterator = iterator->next;
    }
    return min_node;
}

static obj_t *find_min_node_by_id(obj_t *start)
{
    obj_t *min_node = start;
    obj_t *iterator = start->next;

    while (iterator != NULL) {
        if (iterator->id < min_node->id) {
            min_node = iterator;
        }
        iterator = iterator->next;
    }
    return min_node;
}

void sort_name(obj_t *obj)
{
    obj_t *current = obj;
    obj_t *min_node = NULL;

    if (obj == NULL)
        return;
    while (current != NULL) {
        min_node = find_min_node_by_name(current);
        if (min_node != current) {
            swap_nodes(current, min_node);
        }
        current = current->next;
    }
}

void sort_type(obj_t *obj)
{
    obj_t *current = obj;
    obj_t *min_node = NULL;

    if (obj == NULL)
        return;
    while (current != NULL) {
        min_node = find_min_node_by_type(current);
        if (min_node != current) {
            swap_nodes(current, min_node);
        }
        current = current->next;
    }
}

void sort_id(obj_t *obj)
{
    obj_t *current = obj;
    obj_t *min_node = NULL;

    if (obj == NULL)
        return;
    while (current != NULL) {
        min_node = find_min_node_by_id(current);
        if (min_node != current) {
            swap_nodes(current, min_node);
        }
        current = current->next;
    }
}
