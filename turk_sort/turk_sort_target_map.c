/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_sort_target_map.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 11:15:00 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/11 16:42:31 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "turk_sort.h"

static int	get_target_idx(t_list *ts, int val, char cmp_type);
static int	get_smallest_target_idx(t_list *ts, int val);
static int	get_biggest_target_idx(t_list *ts, int val);

void	free_t_map(int **t_map)
{
	int	idx;

	if (!t_map)
		return ;
	idx = 0;
	while (t_map[idx])
	{
		free(t_map[idx]);
		idx ++;
	}
	free(t_map);
}

int	**get_t_map(t_list **fs, t_list **ts, char cmp_type)
{
	t_list	*node;
	int		i [3];
	int		**m;

	i[1] = get_list_len (*fs);
	i[2] = get_list_len (*ts);
	m = malloc (sizeof (*m) * (i[1] + 1));
	if (!m)
		return (NULL);
	m[i[1]] = NULL;
	i[0] = 0;
	node = *fs;
	while (node)
	{
		m [i[0]] = malloc (sizeof (int) * 3);
		if (!m[i[0]])
			return (free_t_map(m), NULL);
		m[i[0]][0] = node -> data;
		m[i[0]][2] = i[0] - ((i[0] > (i[1] / 2)) * i[1]);
		m[i[0]][1] = get_target_idx (*ts, node -> data, cmp_type);
		m[i[0]][1] = m[i[0]][1] - ((m[i[0]][1] > (i[2] / 2)) * i[2]);
		i[0]++;
		node = node -> next;
	}
	return (m);
}

static int	get_target_idx(t_list *ts, int val, char cmp_type)
{
	if (cmp_type == 'b')
		return (get_biggest_target_idx(ts, val));
	else if (cmp_type == 's')
		return (get_smallest_target_idx (ts, val));
	return (0);
}

static int	get_smallest_target_idx(t_list *ts, int val)
{
	int		idx;
	int		target_idx;
	int		best;
	t_list	*node;

	idx = 0;
	target_idx = -1;
	best = INT_MIN;
	node = ts;
	while (node)
	{
		if (node->data < val && node->data > best)
		{
			best = node->data;
			target_idx = idx;
		}
		node = node->next;
		idx++;
	}
	if (target_idx == -1)
		target_idx = find_max (ts);
	return (target_idx);
}

static int	get_biggest_target_idx(t_list *ts, int val)
{
	int		idx;
	int		target_idx;
	int		best;
	t_list	*node;

	idx = 0;
	target_idx = -1;
	best = INT_MAX;
	node = ts;
	while (node)
	{
		if (node->data > val && node->data < best)
		{
			best = node->data;
			target_idx = idx;
		}
		node = node->next;
		idx++;
	}
	if (target_idx == -1)
		target_idx = find_min (ts);
	return (target_idx);
}
