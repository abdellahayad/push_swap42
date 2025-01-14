#include "push_swap.h"

void free_list(char **list)
{
    int i;

    i = 0;
    while (list[i])
    {
        free(list[i]);
        i++;
    }
}

void  list_clear(t_list **list)
{
    t_list *temp;

    if (list)
    {
        while (*list)
        {
            temp = (*list)->next;
            free(*list);
            *list = temp;
        }
        *list = NULL;
    }
}