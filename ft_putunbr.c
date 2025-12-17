/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrabhi <yrabhi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 20:21:44 by yrabhi            #+#    #+#             */
/*   Updated: 2025/11/13 21:04:20 by yrabhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

void	ft_putunbr(unsigned int nbr, int *count)
{
	if (nbr > 9)
	{
		ft_putunbr(nbr / 10, count);
		ft_putunbr(nbr % 10, count);
	}
	else
	{
		ft_putchar(nbr + '0', count);
	}
}
