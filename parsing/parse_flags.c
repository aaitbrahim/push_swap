/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abel-kou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 21:52:29 by abel-kou          #+#    #+#             */
/*   Updated: 2026/12/06 21:52:29 by abel-kou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "../push_swap.h"

static int	is_flag(char *s, int *strat, int *bench)
{
	if (!ft_strcmp(s, "--simple"))
		*strat = S_SIMPLE;
	else if (!ft_strcmp(s, "--medium"))
		*strat = S_MEDIUM;
	else if (!ft_strcmp(s, "--complex"))
		*strat = S_COMPLEX;
	else if (!ft_strcmp(s, "--adaptive"))
		*strat = S_ADAPTIVE;
	else if (!ft_strcmp(s, "--bench"))
		*bench = 1;
	else
		return (0);
	return (1);
}

int	parse_flags(int argc, char **argv, int *strat, int *bench)
{
	int	i;

	i = 1;
	*strat = S_ADAPTIVE;
	*bench = 0;
	while (i < argc && is_flag(argv[i], strat, bench))
		i++;
	return (i);
}
