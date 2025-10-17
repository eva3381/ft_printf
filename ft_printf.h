/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evaflete <evaflete@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 11:29:42 by evaflete          #+#    #+#             */
/*   Updated: 2025/10/17 12:55:14 by evaflete         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include "libft/libft.h"

int		ft_printf(char const *format, ...);
int		ft_format(char c, va_list args);
int		ft_putunbr(unsigned int n);
int		ft_putchar(char c, int fd);
int		ft_putstr(char *s, int fd);
int		ft_putnbr(int n, int fd);
int		ft_putptr(unsigned long ptr);
int		ft_puthex(unsigned int n, char type);

#endif