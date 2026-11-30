/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putbits_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 17:49:58 by mamatter          #+#    #+#             */
/*   Updated: 2026/11/30 17:57:33 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* Writes the binary representation of a character to a file descriptor. */
int	ft_putbits_fd(unsigned char c, int fd)
{
	int	i;
	int	exp;
	int	sum;
	int	size;

	i = 7;
	size = 0;
	if (fd < 0)
		return (size);
	while (i >= 0)
	{
		exp = 0;
		sum = 1;
		while (exp < i)
		{
			sum *= 2;
			exp++;
		}
		if (c / sum % 2 == 1)
			size += ft_putchar_fd('1', fd);
		else
			size += ft_putchar_fd('0', fd);
		i--;
	}
	return (size);
}
