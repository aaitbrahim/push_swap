/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abait-br <abait-br@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 02:27:25 by abait-br          #+#    #+#             */
/*   Updated: 2026/12/10 16:17:05 by abait-br         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	has_duplicate(t_stack *stack, int value)
{
	t_node	*tmp;

	if (!stack)
		return (0);
	tmp = stack->head;
	while (tmp != NULL)
	{
		if (tmp->value == value)
			return (1);
		tmp = tmp->next;
	}
	return (0);
}

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

static int	get_sign(const char *str, int *i)
{
	if (str[*i] == '-')
	{
		(*i)++;
		return (-1);
	}
	if (str[*i] == '+')
		(*i)++;
	return (1);
}

long	get_digit(const char *nptr)
{
	long	res;
	int		sign;
	int		i;
	long	limit;

	res = 0;
	sign = 1;
	i = 0;
	limit = 2147483647;
	sign = get_sign(nptr, &i);
	if (sign == -1)
		limit = 2147483648;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		if (res > (limit - (nptr[i] - '0')) / 10)
			return (2147483648);
		res = res * 10 + (nptr[i] - '0');
		i++;
	}
	return (res * sign);
}
