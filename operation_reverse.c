/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_reverse.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 12:27:27 by aayad             #+#    #+#             */
/*   Updated: 2025/01/10 20:00:37 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void reverse_a(t_list **list_a)
{
    t_list  *temp;
    t_list  *second_last;
    
    if (ft_lstsize(*list_a) > 1)
    {
        second_last = *list_a;
        while (second_last->next && second_last->next->next)
            second_last = second_last->next;
        temp = second_last->next;
        second_last->next = NULL;
        ft_lstadd_front(list_a, temp);
    }
    write(1, "rra\n", 4);
}

void    reverse_b(t_list **list_b)
{
    t_list  *temp;
    t_list  *second_last;
    
    if (ft_lstsize(*list_b) > 1)
    {
    second_last = *list_b;
    while (second_last->next && second_last->next->next)
        second_last = second_last->next;
    temp = second_last->next;
    second_last->next =NULL;
    ft_lstadd_front(list_b, temp);
    }
    write(1, "rrb\n", 4);
}

void    reverse_a_and_b(t_list **list_a, t_list **list_b)
{
    if (ft_lstsize(*list_a) > 1 && ft_lstsize(*list_b) > 1)
    {
        reverse_a(list_a);
        reverse_b(list_b);
    }
    write(1, "rrr\n", 4);
}