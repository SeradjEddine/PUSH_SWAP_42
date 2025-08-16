/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_list_op1.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 20:24:04 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/11 12:22:58 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	append_to_list( t_list **list, int data)
{
	t_list	*tmp_node;
	t_list	*new_node;

	new_node = malloc (sizeof (t_list));
	if (!new_node)
		return (0);
	new_node -> next = NULL;
	new_node -> data = data;
	if (!list || !*list)
	{
		*list = new_node;
		return (1);
	}
	tmp_node = *list;
	while (tmp_node -> next)
		tmp_node = tmp_node -> next;
	tmp_node -> next = new_node;
	return (1);
}

t_list	*init_list(int *input_list)
{
	t_list	*stack;
	size_t	idx;
	size_t	list_len;

	idx = 1;
	stack = NULL;
	list_len = input_list [0];
	while (idx <= list_len)
	{
		if (!append_to_list (&stack, input_list[idx]))
			return (free_list(stack), NULL);
		idx ++;
	}
	return (stack);
}

void	free_list(t_list *stack)
{
	t_list	*tmp;

	while (stack)
	{
		tmp = stack -> next;
		free (stack);
		stack = tmp;
	}
}

int	is_sorted(t_list *stack)
{
	t_list	*node;

	node = stack;
	while (node && node -> next)
	{
		if (node -> data >= node -> next -> data)
			return (0);
		node = node -> next;
	}
	return (1);
}
