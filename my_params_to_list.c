/*
** EPITECH PROJECT, 2025
** my_params_to_list
** File description:
** Funtion that creates a new list from the command line argument.
*/

#include "my.h"
#include "mylist.h"

int my_showlist(linked_list_t *list)
{
    while (list != NULL) {
        my_putstr(list->data);
        my_putchar('\n');
        list = list->next;
    }
    return 0;
}

linked_list_t *my_params_to_list(int ac, char *const *av)
{
    linked_list_t *head = NULL;
    linked_list_t *node;
    int i;

    while (i < ac) {
        node = malloc(sizeof(linked_list_t));
        node->data = av[i];
        node->next = head;
        head = node;
        i++;
    }
    return head;
}
