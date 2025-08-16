/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_swap.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42vienna.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 18:46:04 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/10 18:48:33 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_ops.h"

static void	swap(t_list **stack )
{
	int		tmp_data;
	t_list	*first;
	t_list	*second;

	if (!stack || !*stack || !((*stack)-> next))
		return ;
	first = *stack;
	second = first -> next;
	tmp_data = first -> data;
	first -> data = second -> data;
	second -> data = tmp_data;
}

void	sa(t_list **stack_a)
{
	swap (stack_a);
	write (1, "sa\n", 3);
}

void	sb(t_list **stack_b)
{
	swap (stack_b);
	write (1, "sb\n", 3);
}

void	ss(t_list **stack_a, t_list **stack_b)
{
	swap (stack_a);
	swap (stack_b);
	write (1, "ss\n", 3);
}
