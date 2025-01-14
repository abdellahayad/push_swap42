#include "push_swap.h"

int find_min_value(t_list *list)
{
    int min;

    min = list->content;
    while (list)
    {
        if (list -> content < min)
            min = list->content;
        list = list->next;
    }
    return (min);
}

int find_max_value(t_list *list)
{
    int max;

    max = list->content;
    while(list)
    {
        if (list -> content > max)
            max = list->content;
        list = list->next;
    }
    return (max);
}

int find_position(t_list *list, int value)
{
    int position;

    position = 0;
    while (list)
    {
        if (list->content == value)
            return (position);
        list = list->next;
        position++;
    }
    return (-1);
}

void    move_to_stack_b(t_list **stack_a, t_list **stack_b, int chunk_size)
{
    int i;
    int min_value;
    while (ft_lstsize(*stack_a))
    {

        i = 0;
        while (i < chunk_size && *stack_a)
        {
            min_value = find_min_value(*stack_a);
            if (find_position(*stack_a, min_value) < ft_lstsize(*stack_a) / 2)
            {
                while ((*stack_a)->content != min_value)
                    rotate_a(stack_a);
            }
            else
            {
                while ((*stack_a)->content != min_value)
                    reverse_a(stack_a);
            }
            push_b(stack_b, stack_a);
        }
    }
}

void    move_back_to_stack_a(t_list **stack_a, t_list **stack_b)
{
    int max_value;
    while (*stack_b)
    {

        max_value = find_max_value(*stack_b);
        if (find_position(*stack_a, max_value) < ft_lstsize(*stack_b) / 2)
        {
            while ((*stack_b)->content != max_value)
                rotate_b(stack_b);
        }
        else
        {
            while ((*stack_b)->content != max_value)
                reverse_b(stack_b);
        }
        push_a(stack_a, stack_b);
    }
}
