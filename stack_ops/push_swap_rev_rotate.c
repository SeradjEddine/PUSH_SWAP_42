/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_rev_rotate.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42vienna.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 18:50:26 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/10 18:54:05 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_ops.h"

static void	rev_rotate(t_list **stack)
{
	t_list	*head;
	t_list	*last_node;
	t_list	*sec_last_node;

	if (!stack || !*stack || !((*stack)-> next))
		return ;
	last_node = *stack;
	head = *stack;
	sec_last_node = *stack;
	while (last_node -> next)
	{
		sec_last_node = last_node;
		last_node = last_node -> next;
	}
	sec_last_node -> next = NULL;
	last_node -> next = head;
	*stack = last_node;
}

void	rra(t_list **stack_a)
{
	rev_rotate (stack_a);
	write (1, "rra\n", 4);
}

void	rrb(t_list **stack_b)
{
	rev_rotate (stack_b);
	write (1, "rrb\n", 4);
}

void	rrr(t_list **stack_a, t_list **stack_b)
{
	rev_rotate (stack_b);
	rev_rotate (stack_a);
	write (1, "rrr\n", 4);
}
