/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 12:23:14 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/11 12:24:24 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int ac, char **av)
{
	char	**input_stack;
	int		*input_nums;
	t_list	*a_stack;

	if (ac == 1)
		return (0);
	a_stack = NULL;
	input_stack = NULL;
	input_nums = validate_input(ac, av, &input_stack);
	if (!input_nums)
		return (0);
	a_stack = init_list (input_nums);
	do_turk_sort (&a_stack);
	free_list (a_stack);
	free(input_nums);
	if (input_stack)
		free_split(input_stack);
	return (0);
}
