/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42vienna.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/01 19:00:59 by mfekhar           #+#    #+#             */
/*   Updated: 2025/05/01 19:13:10 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(const char *str1, const char *str2)
{
	size_t	totlen;
	size_t	s1len;
	size_t	s2len;
	char	*totstr;

	if (!str1 || !str2)
		return (NULL);
	s1len = ft_strlen(str1);
	s2len = ft_strlen(str2);
	totlen = s1len + s2len;
	totstr = ft_calloc((totlen + 1), sizeof(char));
	if (!totstr)
		return (NULL);
	ft_memcpy(totstr, str1, s1len);
	ft_memcpy(totstr + s1len, str2, s2len);
	totstr[totlen] = '\0';
	return (totstr);
}
