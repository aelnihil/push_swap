/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@sutdent.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 10:02:22 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/10/16 08:10:06 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int		sign;
	long	res;

	res = 0;
	sign = 1;
	while ((*nptr >= 9 && *nptr <= 13) || *nptr == 32)
		nptr++;
	if (*nptr == '-' || *nptr == '+')
	{
		if (*nptr == '-')
			sign = -1;
		nptr++;
	}
	while (ft_isdigit(*nptr))
	{
		if (res > (LONG_MAX - (*nptr - '0')) / 10 && sign == 1)
			return (-1);
		else if (res > (LONG_MAX - (*nptr - '0')) / 10 && sign == -1)
			return (0);
		res = res * 10 + (*nptr - 48);
		nptr++;
	}
	return (res * sign);
}
