/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_sort.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 12:16:38 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/11 12:48:31 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TURK_SORT_H
# define TURK_SORT_H

# include "../push_swap.h"

# ifndef T_LIST
#  define T_LIST

typedef struct s_list
{
	int				data;
	struct s_list	*next;
}	t_list;

# endif

void	push_cheapest_a(t_list **fs, t_list **ts, int **t_map, int idx);
void	push_cheapest_b(t_list **fs, t_list **ts, int **t_map, int idx);
int		get_min_cost_idx(int **t_map, int size);
void	mv_to_top(t_list **fs, t_list **ts, int cost, char label);
int		**get_t_map(t_list **fs, t_list **ts, char cmp_type);
void	free_t_map(int **t_map);
void	do_turk_sort(t_list **a_stack);

#endif
