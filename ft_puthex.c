/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrabhi <yrabhi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 12:24:31 by yrabhi            #+#    #+#             */
/*   Updated: 2025/11/13 21:02:36 by yrabhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

void	ft_puthex(unsigned int address, char litter_case, int *count)
{
	if (address >= 16)
	{
		ft_puthex(address / 16, litter_case, count);
		ft_puthex(address % 16, litter_case, count);
	}
	else
	{
		if (litter_case == 1)
			ft_putchar("0123456789ABCDEF"[address], count);
		else
			ft_putchar("0123456789abcdef"[address], count);
	}
}
