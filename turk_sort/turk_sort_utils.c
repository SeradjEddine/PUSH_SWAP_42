/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_sort_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 11:55:01 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/11 16:36:23 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "turk_sort.h"

static int	cost_calc(int idx, int **t_map);

void	push_cheapest_b(t_list **fs, t_list **ts, int **t_map, int idx)
{
	int	f_cost;
	int	t_cost;

	f_cost = t_map[idx][2];
	t_cost = t_map[idx][1];
	if (f_cost * t_cost < 0)
	{
		mv_to_top(fs, ts, f_cost, 'a');
		mv_to_top(ts, fs, t_cost, 'b');
	}
	else
	{
		if ((f_cost > t_cost && f_cost >= 0) || (f_cost < t_cost && f_cost < 0))
		{
			mv_to_top(fs, ts, t_cost, 'x');
			mv_to_top(fs, ts, f_cost - t_cost, 'a');
		}
		else
		{
			mv_to_top(fs, ts, f_cost, 'x');
			mv_to_top(ts, fs, t_cost - f_cost, 'b');
		}
	}
	pb(fs, ts);
}

void	push_cheapest_a(t_list **fs, t_list **ts, int **t_map, int idx)
{
	int	f_cost;
	int	t_cost;

	f_cost = t_map[idx][2];
	t_cost = t_map[idx][1];
	if (f_cost * t_cost < 0)
	{
		mv_to_top(fs, ts, f_cost, 'b');
		mv_to_top(ts, fs, t_cost, 'a');
	}
	else
	{
		if ((f_cost > t_cost && f_cost >= 0) || (f_cost < t_cost && f_cost < 0))
		{
			mv_to_top(fs, ts, t_cost, 'x');
			mv_to_top(fs, ts, f_cost - t_cost, 'b');
		}
		else
		{
			mv_to_top(fs, ts, f_cost, 'x');
			mv_to_top(ts, fs, t_cost - f_cost, 'a');
		}
	}
	pa(ts, fs);
}

int	get_min_cost_idx(int **t_map, int size)
{
	int	min_cost;
	int	min_cost_idx;
	int	cost;
	int	idx;

	if (size <= 0)
		return (-1);
	idx = 0;
	min_cost = cost_calc (idx, t_map);
	min_cost_idx = idx;
	while (idx < size)
	{
		cost = cost_calc (idx, t_map);
		if (cost < min_cost)
		{
			min_cost = cost;
			min_cost_idx = idx;
		}
		idx ++;
	}
	return (min_cost_idx);
}

void	mv_to_top(t_list **s1, t_list **s2, int cost, char label)
{
	if (cost < 0)
	{
		while (cost ++)
		{
			if (label == 'x')
				rrr(s1, s2);
			else if (label == 'a')
				rra(s1);
			else
				rrb(s1);
		}
	}
	else
	{
		while (cost --)
		{
			if (label == 'x')
				rr(s1, s2);
			else if (label == 'a')
				ra(s1);
			else
				rb(s1);
		}
	}
}

static int	cost_calc(int idx, int **map)
{
	int	f;
	int	t;
	int	af;
	int	at;
	int	cost;

	f = map[idx][1];
	t = map[idx][2];
	af = f;
	at = t;
	if (af < 0)
		af = -af;
	if (at < 0)
		at = -at;
	if (f * t < 0)
		cost = af + at;
	else
	{
		if (af > at)
			cost = af;
		else
			cost = at;
	}
	return (cost);
}
