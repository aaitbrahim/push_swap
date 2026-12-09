/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abel-kou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 21:52:29 by abel-kou          #+#    #+#             */
/*   Updated: 2026/12/06 21:52:29 by abel-kou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "../push_swap.h"

static int	pick_strat(int strat, double d)
{
	if (strat != S_ADAPTIVE)
		return (strat);
	if (d < 0.2)
		return (S_SIMPLE);
	if (d < 0.5)
		return (S_MEDIUM);
	return (S_COMPLEX);
}

static char	*strat_name(int req, int used)
{
	if (req == S_ADAPTIVE)
	{
		if (used == S_SIMPLE)
			return ("Adaptive / O(n^2)");
		if (used == S_MEDIUM)
			return ("Adaptive / O(n*sqrt(n))");
		return ("Adaptive / O(n log n)");
	}
	if (used == S_SIMPLE)
		return ("Simple / O(n^2)");
	if (used == S_MEDIUM)
		return ("Medium / O(n*sqrt(n))");
	return ("Complex / O(n log n)");
}

void	run_sort(t_stack *a, t_stack *b, int strat, int bench)
{
	double	d;
	int		used;

	d = compute_disorder(a);
	used = pick_strat(strat, d);
	assign_ranks(a);
	if (!is_sorted(a))
	{
		if (used == S_SIMPLE)
			simple_sort(a, b);
		else if (used == S_MEDIUM)
			medium_sort(a, b);
		else
			complex_sort(a, b);
	}
	if (bench)
		print_bench(a->stats, d, strat_name(strat, used));
}
