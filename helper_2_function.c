/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper_2_function.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aayad <aayad@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 12:32:55 by aayad             #+#    #+#             */
/*   Updated: 2025/01/09 18:31:28 by aayad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long     ft_atoi(const char *str)
{
    int     i;
    int     sign;
    long     result;
    
    i = 0;
    sign = 1;
    result = 0;
    while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
        i++;
    if (str[i] == '-')
        sign = -1;
    if (str[i] == '+' || str[i] == '-')
        i++;
    while (ft_isdigit(str[i]))
    {
        result = (result * 10) + (str[i] - 48);
        i++;
    }
    return (result * sign);
}

char    *ft_strcat(char *s1, char *s2)
{
    int i;
    int j;
    
    i = 0;
    while (s1[i])
        i++;
    j = 0;
    while (s2[j])
    {
        s1[i++] = s2[j++];
    }
    s1[i] = '\0';
    return (s1);
}

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
	{
		return (1);
	}
	return (0);
}