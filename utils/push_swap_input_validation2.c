/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_input_validation2.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfekhar <mfekhar@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 20:31:29 by mfekhar           #+#    #+#             */
/*   Updated: 2025/08/11 12:22:55 by mfekhar          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_utils.h"

void	free_split(char **split)
{
	size_t	i;

	i = 0;
	if (!split)
		return ;
	while (split[i])
		free(split[i++]);
	free(split);
}

void	exit_with_error(char **input_stack, int *input_nums)
{
	if (input_stack)
		free_split(input_stack);
	if (input_nums)
		free(input_nums);
	write(2, "Error\n", 6);
	exit(1);
}
