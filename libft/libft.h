/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42vienna.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/02 09:53:17 by mfekhar           #+#    #+#             */
/*   Updated: 2025/05/02 13:37:08 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stddef.h>  // for size_t, NULL
# include <unistd.h>  // for write
# include <stdlib.h>  // for malloc, free, calloc, realloc
# include <limits.h>	// for SIZE_MAX, INT_MAX, INT_MIN
# include <stdint.h>	// for uint32_t, int64_t, which are used for SIZE_MAX

// Memory functions
void	*ft_memcpy(void *dest, const void *src, size_t len);
void	ft_bzero(void *s, size_t len);
void	*ft_calloc(size_t nmem, size_t size);

// String functions
size_t	ft_strlen(const char *str);
char	*ft_strdup(const char *src);
char	*ft_strjoin(const char *str1, const char *str2);
size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize);

// Conversion functions
int		ft_atoi(const char *str, int *num);

// Split function
char	**ft_split(char const *str, char c);

#endif
