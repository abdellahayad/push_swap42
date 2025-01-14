#include "push_swap.h"

void sort_small_list(t_list **stack_a)
{
    if ((*stack_a)->content > (*stack_a)->next->content)
        swap_a(stack_a);
    if (ft_lstsize(*stack_a) > 2)
    {
        if( (*stack_a)->next->content > (*stack_a)->next->next->content)
           reverse_a(stack_a);
        if ((*stack_a)->content > (*stack_a)->next->content)
            swap_a(stack_a);
    }
}

void sort_medium_list(t_list **stack_a, t_list **stack_b)
{
    int min_value;
    int position;

    while (ft_lstsize(*stack_a) > 3)
    {
        min_value = find_min_value(*stack_a);
        
        if ((*stack_a)->content == min_value)
            push_b(stack_b, stack_a);
        else 
            rotate_a(stack_a);
    }
    sort_small_list(stack_a);
    if ((*stack_b) && (*stack_b)->next && (*stack_b)->content < (*stack_b)->next->content)
        swap_b(stack_b);
    push_a(stack_a, stack_b);
    if (*stack_b)
         push_a(stack_a, stack_b);
}


void sort_big_list(t_list **stack_a, t_list **stack_b)
{
    int size;
    int chunk_size;

    size = ft_lstsize(*stack_a);
    chunk_size = size / 5;
    move_to_stack_b(stack_a,stack_b,chunk_size);
    //sort_medium_list(stack_a,stack_b);
    move_back_to_stack_a(stack_a,stack_b);
}