/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42vienna.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 18:04:08 by mfekhar           #+#    #+#             */
/*   Updated: 2025/05/04 10:39:50 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

int	ft_atoi(const char *str, int *num)
{
	int		i;
	int		sign;
	long	tmp;

	sign = 1;
	tmp = 0;
	i = 0;
	if (str == NULL)
		return (*num = 0, 1);
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i ++;
	}
	while (str[i] > 47 && str[i] < 58)
	{
		tmp = tmp * 10 + (str[i] - 48);
		if (tmp > INT_MAX || (tmp * sign) < INT_MIN)
			return (0);
		i ++;
	}
	return (*num = (tmp * sign), 1);
}
