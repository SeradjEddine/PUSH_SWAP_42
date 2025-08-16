/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42vienna.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/24 11:25:03 by mfekhar           #+#    #+#             */
/*   Updated: 2025/05/01 18:05:35 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t len)
{
	unsigned char	*p_src;
	unsigned char	*p_dest;

	p_src = (unsigned char *) src;
	p_dest = (unsigned char *) dest;
	while (len --)
		*p_dest ++ = *p_src ++;
	return (dest);
}
