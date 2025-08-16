/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_push.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42vienna.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 18:43:06 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/10 18:45:48 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_ops.h"

static void	push(t_list **from_stack, t_list **to_stack)
{
	t_list	*tmp_node;

	if (!from_stack || !*from_stack)
		return ;
	tmp_node = *from_stack;
	*from_stack = (*from_stack)-> next;
	tmp_node -> next = *to_stack;
	*to_stack = tmp_node;
}

void	pa(t_list **stack_a, t_list **stack_b)
{
	push (stack_b, stack_a);
	write (1, "pa\n", 3);
}

void	pb(t_list **stack_a, t_list **stack_b)
{
	push (stack_a, stack_b);
	write (1, "pb\n", 3);
}
