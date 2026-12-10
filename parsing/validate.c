/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abait-br <abait-br@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 01:12:06 by abait-br          #+#    #+#             */
/*   Updated: 2026/12/10 16:16:49 by abait-br         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*s;
	unsigned char	*dst;
	size_t			i;

	s = (unsigned char *)src;
	dst = (unsigned char *)dest;
	i = 0;
	while (i < n)
	{
		dst[i] = s[i];
		i++;
	}
	return (dest);
}

static int	check_nbr(const char *nptr)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (nptr[i] == '-' || nptr[i] == '+')
	{
		count++;
		i++;
	}
	if (count > 1 || nptr[i] == '\0')
		return (0);
	while (nptr[i] >= '0' && nptr[i] <= '9')
		i++;
	if (nptr[i] != '\0')
		return (0);
	return (1);
}

int	is_valid_int(const char *str)
{
	long	nbr;

	if (!str || check_nbr(str) == 0)
		return (0);
	nbr = get_digit(str);
	if (nbr > 2147483647 || nbr < -2147483648)
		return (0);
	return (1);
}
