#include "push_swap.h"

int     stack_a_is_sorted(t_list *stack_a)
{
    while (stack_a->next)
    {
        if(stack_a->content > stack_a->next->content)
            return (-1);
        stack_a = stack_a->next;
    }
    return (1);
}

int is_duplicate(t_list *list)
{
    t_list *runner;
    t_list *current;

    current = list;
    while (current)
    {
        runner = current->next;
        while (runner)
        {
            if (current->content == runner->content)
                return (1);
            runner = runner->next;
        }
        current = current->next;
    }
    return (0);
}