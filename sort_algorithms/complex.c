/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abait-br <abait-br@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:11:53 by abait-br          #+#    #+#             */
/*   Updated: 2026/12/10 18:23:58 by abait-br         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_bits(int size)
{
	int	n;
	int	bits;

	n = size - 1;
	bits = 0;
	while (n > 0)
	{
		n = n >> 1;
		bits++;
	}
	return (bits);
}

void	complex_sort(t_stack *a, t_stack *b)
{
	int size, (bits), (i), (j);
	if (!a || !b || !a->head || is_sorted(a))
		return ;
	if (!small_sort(a, b))
		return ;
	i = 0;
	size = a->size;
	bits = count_bits(a->size);
	//assign_ranks(a);
	while (i < bits)
	{
		j = 0;
		while (j < size)
		{
			if (((a->head->rank >> i) & 1) == 0)
				pb(a, b);
			else
				ra(a);
			j++;
		}
		while (b->head)
			pa(a, b);
		i++;
	}
}
