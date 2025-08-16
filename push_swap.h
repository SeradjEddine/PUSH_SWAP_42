/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 12:04:50 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/11 12:46:04 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>
# include <limits.h>
# include "libft/libft.h"
# include "stack_ops/push_swap_ops.h"
# include "turk_sort/turk_sort.h"
# include "utils/push_swap_utils.h"

# ifndef T_LIST
#  define T_LIST

typedef struct s_list
{
	int				data;
	struct s_list	*next;
}	t_list;

# endif

#endif
