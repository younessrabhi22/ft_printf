/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putaddress.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrabhi <yrabhi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 15:29:24 by yrabhi            #+#    #+#             */
/*   Updated: 2025/11/13 21:01:39 by yrabhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

static void	convertbase(unsigned long address, int *count)
{
	if (address >= 16)
	{
		convertbase(address / 16, count);
		convertbase(address % 16, count);
	}
	else
	{
		ft_putchar("0123456789abcdef"[address], count);
	}
}

void	ft_putaddress(unsigned long address, int *count)
{
	if (address == 0)
	{
		ft_putstr("(nil)", count);
		return ;
	}
	ft_putstr("0x", count);
	convertbase(address, count);
}
