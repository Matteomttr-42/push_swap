/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_tab.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:44:03 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/01 15:50:23 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	ft_isdigit_prenium(char *tab)
{
	int	j;

	j = 0;
	while (tab[j])
	{
		if (tab[j] != ' ' && !(tab[j] >= '0' && tab[j] <= '9')
			&& !(tab[j] == '-' && (tab[j + 1] >= '0' && tab[j + 1] <= '9')))
			return (1);
		j++;
	}
	return (0);
}

bool	bench_search(char **argv, int *i)
{
	if (!ft_strcmp(argv[*i], "--bench"))
	{
		*i += 1;
		return (true);
	}
	return (false);
}

static char	*fill_tab(int argc, char **argv, int i, bool *bench_flag)
{
	char	*tmp;
	char	*tab;

	if (argc != 2 + i)
	{
		while (argv[i])
		{
			*bench_flag = bench_search(argv, &i);
			tmp = ft_strjoin(tab, argv[i]);
			free(tab);
			tab = tmp;
			tmp = ft_strjoin(tab, " ");
			free(tab);
			tab = tmp;
			i++;
		}
	}
	else
	{
		tab = argv[i];
		*bench_flag = bench_search(argv, &i);
	}
	return (tab);
}

t_list	*get_tab(int argc, char **argv, char **flag, bool *bench_flag)
{
	t_list	*new_stack;
	int		i;
	char	*tab;

	i = 1;
	if (argv[i][0] == '-' && argv[i][1] == '-')
	{
		*flag = argv[1];
		i++;
	}
	tab = fill_tab(argc, argv, i, bench_flag);
	if (!tab)
	{
		ft_dprintf(1, "Error\n");
		return (NULL);
	}
	if (ft_isdigit_prenium(tab))
	{
		free(tab);
		ft_dprintf(1, "Error\n");
		return (NULL);
	}
	new_stack = ft_lstsplit(tab, ' ');
	free(tab);
	return (new_stack);
}
