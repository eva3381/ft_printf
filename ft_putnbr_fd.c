/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evaflete <evaflete@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 12:34:44 by evaflete          #+#    #+#             */
/*   Updated: 2025/10/17 13:12:44 by evaflete         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n, int fd)
{
	char	c;
	long	num;
	int		count;

	count = 0;
	num = n;
	if (n < 0)
	{
		num = num * -1;
		count += write(fd, "-", 1);
	}
	if (num >= 10)
	{
		count += ft_putnbr(num / 10, fd);
	}
	num = num % 10;
	c = num + '0';
	count += write(fd, &c, 1);
	return (count);
}
