/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parssing_1_function.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 15:08:28 by aayad             #+#    #+#             */
/*   Updated: 2025/01/10 17:13:25 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int check_args(char **args)
{
    int i;
    int j;

    i = 1;
    while (args[i])
    {
        j = 0;
        while (args[i][j])
        {
            if (args[i][j] != ' ')
                break ;
            j++;
        }
        if (args[i][j] == '\0')
            return (1);
        i++;
    }
    return (0);
}

char **concanecate_args(char **av)
{
    char    *string;
    char    **list;
    int     total_length;
    int     i;
    
    total_length = 0;
    i = 1;
    while (av[i])
        total_length += ft_strlen(av[i++]) + 1;
    string = malloc(total_length + 1);
    if (!string)
        return (NULL);
    string[0] = '\0';
    i = 1;
    while (av[i])
    {
        ft_strcat(string, av[i]);
        if (av[i + 1])
            ft_strcat(string, " ");
        i++;
    }
    list = ft_split(string, ' ');
    free (string);
    return (list);
}

int     check_if_digit(char **list)
{
    int i;
    int j;

    i = 0;
    while (list[i])
    {
        j = 0;
        if (list[i][j] == '+' || list[i][j] == '-')
            j++;
        while (list[i][j])
        {
            if (!ft_isdigit(list[i][j]))
                return (free_list(list), 1);
            j++;
        }
        if (j == 0 || (j == 1 && (list[i][0] == '+' || list[i][0] == '-')))
            return (1);
        i++;
    }
    return (0);
}

t_list *create_stack_a(char **av)
{
    t_list *temp;
    t_list *new_node;
    int     i;
    long     num;

    temp = NULL;
    i = 0;
    while (av[i])
    {
        num = ft_atoi(av[i]);
        if (num  > 2147483647 || num < -2147483648 ||!(new_node = ft_lstnew(num)))
        {
            free_list(av);
            write(2, "ERROR\n", 6);
            exit(0);
        }
        ft_lstadd_back(&temp, new_node);
        i++;
    }
    return (temp);
}