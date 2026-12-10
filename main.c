/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abel-kou <abel-kou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 03:03:15 by abait-br          #+#    #+#             */
/*   Updated: 2026/12/10 16:04:17 by abel-kou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;
	t_stats	stats;
	int		strat;
	int		bench;
	int		i;

	i = parse_flags(argc, argv, &strat, &bench);
	if (i >= argc)
		return (0);
	stats.silent = 0;
	init_stacks(&a, &b, &stats);
	if (parse_args(&a, argc - i + 1, argv + i - 1) == 0)
	{
		free_stack(&a);
		free_stack(&b);
		write(2, "Error\n", 6);
		return (1);
	}
	run_sort(&a, &b, strat, bench);
	//while (a.head)
	//{
	//	printf("%d\n",a.head->value);
	//	a.head = a.head->next;
	//}
	
	free_stack(&a);
	free_stack(&b);
	
	return (0);
}
