/*
** EPITECH PROJECT, 2025
** my_rev_list
** File description:
** Funtion that reverses the order of the list's elements
*/

#include "my.h"
#include "mylist.h"

void my_rev_list(linked_list_t **begin)
{
    linked_list_t *head = *begin;
    linked_list_t *previous = NULL;
    linked_list_t *next = NULL;

    while (head != NULL) {
        next = head->next;
        head->next = previous;
        previous = head;
        head = next;
    }
    *begin = previous;
}
