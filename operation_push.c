/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_push.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 18:37:48 by aayad             #+#    #+#             */
/*   Updated: 2025/01/12 12:26:26 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    push_a(t_list **list_a, t_list **list_b)
{
    t_list  *temp;

    if (ft_lstsize(*list_b) >= 0)
    {
        temp = *list_b;
        *list_b = (*list_b)->next;
        ft_lstadd_front(list_a, temp);
    }
    write(1, "pa\n", 3);
}

void    push_b(t_list **list_b, t_list **list_a)
{
    t_list *temp;
    
    if (ft_lstsize(*list_b) >= 0)
    {
        temp = *list_a;
        *list_a = (*list_a)->next;
        ft_lstadd_front(list_b, temp);
    }
    write(1, "pb\n", 3);
    
}