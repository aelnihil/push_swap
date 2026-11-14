/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hamr <ael-hamr@sutdent.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 09:59:06 by ael-hamr          #+#    #+#             */
/*   Updated: 2026/10/20 09:55:04 by ael-hamr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	l_n;

	if (fd < 0)
		return ;
	l_n = n;
	if (l_n < 0)
	{
		ft_putchar_fd('-', fd);
		l_n = -l_n;
	}
	if (l_n >= 10)
		ft_putnbr_fd(l_n / 10, fd);
	write(fd, &"0123456789"[l_n % 10], 1);
}
