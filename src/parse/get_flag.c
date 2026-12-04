/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_flag.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:48:10 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/04 09:54:34 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	flag_search(char **argv, t_count *flag)
{
	int	i;

	i = 1;
	while (argv[i])
	{
		if (!ft_strcmp(argv[i], "--simple"))
			flag->simple = true;
		if (!ft_strcmp(argv[i], "--medium"))
			flag->medium = true;
		if (!ft_strcmp(argv[i], "--complex"))
			flag->complex = true;
		if (!ft_strcmp(argv[i], "--adaptive"))
			flag->adaptive = true;
		if (!ft_strcmp(argv[i], "--bench"))
			flag->bench = true;
		if (!ft_strcmp(argv[i], "--count_only"))
			flag->count_only = true;
		i++;
	}
	return ;
}
