/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_rotate.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42vienna.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 18:48:46 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/10 18:55:41 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_ops.h"

static void	rotate(t_list **stack)
{
	t_list	*tmp_head;
	t_list	*tmp_node;

	if (!stack || !*stack || !((*stack)-> next))
		return ;
	tmp_node = *stack;
	tmp_head = *stack;
	while (tmp_node -> next)
	{
		tmp_node = tmp_node -> next;
	}
	*stack = tmp_head->next;
	tmp_node->next = tmp_head;
	tmp_head->next = NULL;
}

void	ra(t_list **stack_a)
{
	rotate (stack_a);
	write (1, "ra\n", 3);
}

void	rb(t_list **stack_b)
{
	rotate (stack_b);
	write (1, "rb\n", 3);
}

void	rr(t_list **stack_a, t_list **stack_b)
{
	rotate (stack_a);
	rotate (stack_b);
	write (1, "rr\n", 3);
}
