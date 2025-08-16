/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42vienna.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/25 17:05:10 by mfekhar           #+#    #+#             */
/*   Updated: 2025/05/01 16:26:56 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmem, size_t size)
{
	char	*memspace;

	if (size && nmem > (size_t)SIZE_MAX / size)
		return (NULL);
	memspace = malloc (nmem * size);
	if (!memspace)
		return (NULL);
	ft_bzero (memspace, nmem * size);
	return (memspace);
}
