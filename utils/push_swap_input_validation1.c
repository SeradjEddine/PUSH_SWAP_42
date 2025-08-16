/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_input_validation1.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 20:32:26 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/11 12:22:35 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_utils.h"

char	**input_parser(int ac, char **av)
{
	char	*input_joined;
	char	**input_split;
	char	*tmp;
	int		idx;

	if (ac < 2)
		return (NULL);
	idx = 1;
	input_joined = ft_strdup("");
	if (!input_joined)
		return (NULL);
	while (idx < ac)
	{
		tmp = input_joined;
		input_joined = ft_strjoin (input_joined, av[idx++]);
		free (tmp);
		tmp = input_joined;
		input_joined = ft_strjoin (input_joined, " ");
		free (tmp);
	}
	input_split = ft_split (input_joined, ' ');
	free (input_joined);
	return (input_split);
}

int	is_digits_only(char **strs)
{
	size_t	idx;
	size_t	idy;
	size_t	len;

	if (!strs)
		return (0);
	idy = 0;
	while (strs[idy] != NULL)
	{
		idx = 0;
		len = ft_strlen (strs[idy]);
		if ((strs[idy][idx] == '-' || strs[idy][idx] == '+')
											&& idx == 0 && len > 1)
			idx = 1;
		while (idx < len)
		{
			if (strs[idy][idx] < '0' || strs[idy][idx] > '9')
				return (0);
			idx ++;
		}
		idy ++;
	}
	return (1);
}

static int	no_dups(int *val_list, size_t idy, int num)
{
	size_t	idx;

	idx = 1;
	while (idx < idy)
	{
		if (val_list [idx] == num)
			return (0);
		idx ++;
	}
	return (1);
}

static int	*itoification_num_check(char **strs)
{
	size_t	idx;
	size_t	count;
	int		num;
	int		*val_list;

	count = 0;
	num = 0;
	while (strs[count])
		count ++;
	val_list = malloc (sizeof (int) * (count + 1));
	if (!val_list)
		return (NULL);
	val_list [0] = (int)count;
	idx = 1;
	while (idx < count + 1)
	{
		if (!ft_atoi (strs[idx - 1], &num))
			return (free(val_list), NULL);
		val_list [idx] = (int)num;
		if (!no_dups (val_list, idx, num))
			return (free(val_list), NULL);
		idx ++;
	}
	return (val_list);
}

int	*validate_input(int ac, char **av, char ***input_stack)
{
	int	*input_nums;

	input_nums = NULL;
	*input_stack = input_parser(ac, av);
	if (!*input_stack)
		exit_with_error(NULL, NULL);
	if (!is_digits_only(*input_stack))
		exit_with_error(*input_stack, NULL);
	input_nums = itoification_num_check(*input_stack);
	if (!input_nums)
		exit_with_error(*input_stack, NULL);
	return (input_nums);
}
