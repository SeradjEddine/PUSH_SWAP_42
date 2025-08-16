/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42vienna.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/25 17:26:21 by mfekhar           #+#    #+#             */
/*   Updated: 2025/05/01 18:47:07 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *src)
{
	int		len;
	char	*dup;
	int		i;

	if (src == NULL)
		return (NULL);
	len = ft_strlen (src);
	dup = (char *) ft_calloc((len + 1), sizeof(char));
	if (!dup)
		return (NULL);
	i = 0;
	while (i < len)
	{
		dup[i] = src[i];
		i ++;
	}
	dup[len] = '\0';
	return (dup);
}
