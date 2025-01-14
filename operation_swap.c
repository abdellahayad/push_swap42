#include "push_swap.h"

void    swap_a(t_list **list_a)
{
    int     swap;

    if (ft_lstsize(*list_a) > 1)
    {
        swap = (*list_a)->next->content;
        (*list_a)->next->content = (*list_a)->content;
        (*list_a)->content = swap;
    }
    write(1, "sa\n", 3);
}

void    swap_b(t_list **list_b)
{
    int     swap;

    if (ft_lstsize(*list_b) > 1)
    {
        swap = (*list_b)->next->content;
        (*list_b)->next->content = (*list_b)->content;
        (*list_b)->content = swap;
    }
    write(1, "sb\n", 3);
}

void    swap_a_and_b(t_list **list_a, t_list **list_b)
{
    if (ft_lstsize(*list_a) > 1 && ft_lstsize(*list_b) > 1)
    {
    swap_a(list_a);
    swap_b(list_b);
    }
    write(1, "ss\n", 3);
}
 