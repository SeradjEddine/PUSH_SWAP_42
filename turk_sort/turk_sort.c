/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 12:08:00 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/11 12:34:42 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "turk_sort.h"
#include <stdio.h>

static void	phase_one(t_list **a_stack, t_list **b_stack);
static void	phase_two(t_list **a_stack, t_list **b_stack);
static void	sort_four(t_list **a_stack, t_list **b_stack);
static void	sort_three(t_list **a_stack);

static void	phase_one(t_list **a_stack, t_list **b_stack)
{
	int	**a_t_map;
	int	size;
	int	min_cost_idx;

	pb(a_stack, b_stack);
	pb(a_stack, b_stack);
	size = get_list_len (*a_stack);
	while (size > 3)
	{
		a_t_map = get_t_map (a_stack, b_stack, 's');
		if (!a_t_map)
			return ;
		min_cost_idx = get_min_cost_idx (a_t_map, size);
		push_cheapest_b(a_stack, b_stack, a_t_map, min_cost_idx);
		size --;
		free_t_map (a_t_map);
	}
	sort_three (a_stack);
}

static void	phase_two(t_list **a_stack, t_list **b_stack)
{
	int	size;
	int	**b_t_map;
	int	min_cost_idx;
	int	min_idx;

	size = get_list_len (*b_stack);
	while (size > 0)
	{
		b_t_map = get_t_map (b_stack, a_stack, 'b');
		if (!b_t_map)
			return ;
		min_cost_idx = get_min_cost_idx (b_t_map, size);
		push_cheapest_a(b_stack, a_stack, b_t_map, min_cost_idx);
		free_t_map (b_t_map);
		size --;
	}
	size = get_list_len (*a_stack);
	min_idx = find_min(*a_stack);
	if (min_idx > (size / 2))
		min_idx -= size;
	mv_to_top(a_stack, b_stack, min_idx, 'a');
}

static void	sort_three(t_list **a_stack)
{
	int	max_idx;

	if (!*a_stack || !(*a_stack)->next)
		return ;
	if (!(*a_stack)->next->next)
	{
		if ((*a_stack)->data > (*a_stack)->next->data)
			sa(a_stack);
		return ;
	}
	max_idx = find_max(*a_stack);
	if (max_idx == 1)
		rra(a_stack);
	else if (max_idx == 0)
		ra(a_stack);
	if (!is_sorted(*a_stack))
		sa(a_stack);
}

static void	sort_four(t_list **a_stack, t_list **b_stack)
{
	int	cost;

	cost = (find_min(*a_stack) - 4 * (find_min (*a_stack) > 2));
	mv_to_top(a_stack, b_stack, cost, 'a');
	pb (a_stack, b_stack);
	sort_three (a_stack);
	pa (a_stack, b_stack);
}

void	do_turk_sort(t_list **a_stack)
{
	int		size;
	t_list	*b_stack;
	int		cost;

	b_stack = NULL;
	size = get_list_len(*a_stack);
	if (size <= 1 || is_sorted(*a_stack))
		return ;
	if (size <= 3)
		sort_three(a_stack);
	else if (size == 4)
		sort_four (a_stack, &b_stack);
	else if (size == 5)
	{
		cost = (find_min(*a_stack) - 5 * (find_min (*a_stack) > 2));
		mv_to_top(a_stack, &b_stack, cost, 'a');
		pb (a_stack, &b_stack);
		sort_four (a_stack, &b_stack);
		pa (a_stack, &b_stack);
	}
	else
	{
		phase_one (a_stack, &b_stack);
		phase_two (a_stack, &b_stack);
	}
}
