/*
** EPITECH PROJECT, 2024
** organized
** File description:
** organized
*/

#include "my.h"
#include "shell.h"

#ifndef ORGANIZED_H
    #define ORGANIZED_H

typedef struct obj_t {
    char *name;
    int id;
    char *type;
    struct obj_t *next;
} obj_t;

typedef struct data_t {
    int count;
    obj_t *obj;
} data_t;

//printmsg.c
void print_addmsg(char *name, char *type, int id);
void print_dispmsg(char *name, char *type, int id);
void print_delmsg(char *name, char *type, int id);

//operations.c
int add_newnode(obj_t **obj, char *name, char *type, int id);
void display(obj_t *obj);
int del_node(obj_t **obj, int id);
int sort_nodes(obj_t **obj, char **args);

//sorting.c
void sort_name(obj_t *obj);
void sort_type(obj_t *obj);
void sort_id(obj_t *obj);

//errors
int check_type(char *type);
#endif
