/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 20:16:04 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/11 12:49:08 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_UTILS_H
# define PUSH_SWAP_UTILS_H

# include "../push_swap.h"

# ifndef T_LIST
#  define T_LIST

typedef struct s_list
{
	int				data;
	struct s_list	*next;
}	t_list;

# endif

void	free_split(char **split);
void	exit_with_error(char **input_stack, int *input_nums);
int		*validate_input(int ac, char **av, char ***input_stack);
int		append_to_list( t_list **list, int data);
t_list	*init_list(int *input_list);
void	free_list(t_list *stack);
int		is_sorted(t_list *stack);
void	print_list(t_list *stack);
int		find_min(t_list *stack);
int		find_max(t_list *stack);
int		get_list_len(t_list *stack);

#endif
