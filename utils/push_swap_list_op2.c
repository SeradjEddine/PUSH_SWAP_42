/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_list_op2.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42vienna.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 20:17:55 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/10 20:23:49 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	find_min(t_list *stack)
{
	t_list	*node;
	int		min_val;
	int		min_val_idx;
	int		idx;

	node = stack;
	min_val = node -> data;
	min_val_idx = 0;
	idx = 0;
	while (node)
	{
		if (node -> data < min_val)
		{
			min_val = node -> data;
			min_val_idx = idx;
		}
		node = node -> next;
		idx ++;
	}
	return (min_val_idx);
}

int	find_max(t_list *stack)
{
	t_list	*node;
	int		max_val;
	int		max_val_idx;
	int		idx;

	node = stack;
	max_val = node -> data;
	max_val_idx = 0;
	idx = 0;
	while (node)
	{
		if (node -> data > max_val)
		{
			max_val = node -> data;
			max_val_idx = idx;
		}
		node = node -> next;
		idx ++;
	}
	return (max_val_idx);
}

int	get_list_len(t_list *stack)
{
	int		len;
	t_list	*node;

	node = stack;
	len = 0;
	while (node)
	{
		node = node -> next;
		len ++;
	}
	return (len);
}
