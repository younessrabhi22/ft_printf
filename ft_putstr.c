/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yrabhi <yrabhi@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 15:35:51 by yrabhi            #+#    #+#             */
/*   Updated: 2025/11/13 21:02:10 by yrabhi           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

void	ft_putstr(const char *str, int *count)
{
	int	i;

	if (!str)
	{
		(*count) += write(1, "(null)", 6);
		return ;
	}
	i = 0;
	while (str[i])
		ft_putchar(str[i++], count);
}
