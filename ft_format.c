/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evaflete <evaflete@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 11:15:33 by evaflete          #+#    #+#             */
/*   Updated: 2025/10/17 12:52:24 by evaflete         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(char c, va_list args)
{
	int	count;

	count = 0;
	if (c == 'c')
		count += ft_putchar(va_arg (args, int), 1);
	else if (c == 's')
		count += ft_putstr(va_arg (args, char *), 1);
	else if (c == 'p')
		count += ft_putptr(va_arg (args, unsigned long));
	else if (c == 'd' || c == 'i')
		count += ft_putnbr(va_arg (args, int), 1);
	else if (c == 'u')
		count += ft_putunbr(va_arg (args, unsigned int));
	else if (c == 'x' || c == 'X')
		count += ft_puthex(va_arg (args, unsigned int), c);
	else if (c == '%')
		count += ft_putchar('%', 1);
	return (count);
}
