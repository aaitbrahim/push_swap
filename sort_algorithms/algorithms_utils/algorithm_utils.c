/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abait-br <abait-br@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 22:23:04 by abait-br          #+#    #+#             */
/*   Updated: 2026/12/10 18:21:58 by abait-br         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	*copy_and_sort(t_stack *a)
{
	t_node	*node;
	int		i;
	int		*arr;

	arr = malloc(a->size * sizeof(int));
	if (!arr)
		return (NULL);
	node = a->head;
	i = 0;
	while (node)
	{
		arr[i] = node->value;
		node = node->next;
		i++;
	}
	ft_sort_int_tab(arr, a->size);
	return (arr);
}

void	assign_ranks(t_stack *a)
{
	t_node	*node;
	int		*arr;

	if (!a || !a->head)
		return ;
	arr = copy_and_sort(a);
	if (!arr)
		return ;
	node = a->head;
	while (node)
	{
		node->rank = get_rank(node->value, arr, a->size);
		node = node->next;
	}
	free(arr);
}

int	small_sort(t_stack *a, t_stack *b)
{
	if (a->size <= 5)
	{
		simple_sort(a, b);
		return (0);
	}
	return (1);
}

int	get_rank(int value, int *arr, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (value == arr[i])
			return (i);
		i++;
	}
	return (-1);
}

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size - 1 - i)
		{
			if (tab[j] > tab[j + 1])
			{
				tmp = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = tmp;
			}
			j++;
		}
		i++;
	}
}
