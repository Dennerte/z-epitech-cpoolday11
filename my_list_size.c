/*
** EPITECH PROJECT, 2025
** my_list_size
** File description:
** Funtion that returns the number of elements on the list.
*/

#include "my.h"
#include "mylist.h"

int my_list_size(linked_list_t const *begin)
{
    int count = 0;

    while (begin != NULL) {
        count++;
        begin = begin->next;
    }
    return count;
}
