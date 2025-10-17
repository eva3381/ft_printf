/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evaflete <evaflete@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 12:49:03 by evaflete          #+#    #+#             */
/*   Updated: 2025/10/17 12:52:15 by evaflete         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned int n, char type)
{
	char	*base;
	int		count;

	base = "0123456789abcdef";
	count = 0;
	if (type == 'X')
		base = "0123456789ABCDEF";
	if (n >= 16)
		count = ft_puthex(n / 16, type);
	count += ft_putchar(base[n % 16], 1);
	return (count);
}
