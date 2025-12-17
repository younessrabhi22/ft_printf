/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libftprintf.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrabhi <yrabhi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 14:45:16 by yrabhi            #+#    #+#             */
/*   Updated: 2025/11/14 14:29:37 by yrabhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFTPRINTF_H
# define LIBFTPRINTF_H

# include <stdarg.h>
# include <unistd.h>

void	ft_putchar(const char c, int *count);
void	ft_putnbr(int nb, int *count);
void	ft_putstr(const char *str, int *count);
void	ft_puthex(unsigned int address, char litter_case, int *count);
void	ft_putaddress(unsigned long address, int *count);
void	ft_putunbr(unsigned int nbr, int *count);
int		ft_printf(const char *format, ...);

#endif
