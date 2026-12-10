/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abait-br <abait-br@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 21:52:29 by abel-kou          #+#    #+#             */
/*   Updated: 2026/12/10 17:04:58 by abait-br         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_isqrt(int n)
{
	int	k;

	k = 1;
	while ((k + 1) * (k + 1) <= n)
		k++;
	return (k);
}

static void	push_chunks(t_stack *a, t_stack *b, int chunk)
{
	int	limit;

	limit = chunk;
	while (a->size > 0)
	{
		if (a->head->rank < limit)
			pb(a, b);
		else
			ra(a);
		if (b->size == limit)
			limit += chunk;
	}
}

static int	pos_of_max(t_stack *b)
{
	t_node	*cur;
	int		i;
	int		pos;
	int		max;

	cur = b->head;
	i = 0;
	pos = 0;
	max = cur->rank;
	while (cur)
	{
		if (cur->rank > max)
		{
			max = cur->rank;
			pos = i;
		}
		cur = cur->next;
		i++;
	}
	return (pos);
}

void	medium_sort(t_stack *a, t_stack *b)
{
	int	pos;
	int	chunk;

	if (!small_sort(a, b))
		return ;
	chunk = ft_isqrt(a->size);
	push_chunks(a, b, chunk);
	while (b->size > 0)
	{
		pos = pos_of_max(b);
		if (pos <= b->size / 2)
		{
			while (pos-- > 0)
				rb(b);
		}
		else
		{
			while (pos++ < b->size)
				rrb(b);
		}
		pa(a, b);
	}
}
