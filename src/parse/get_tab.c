/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_tab.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:44:03 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/02 12:03:31 by mamatter         ###   ########.fr       */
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

static bool	flag_search(char **argv, int *i, char **flag)
{
	if (!ft_strcmp(argv[*i], "--simple"))
	{
		*i += 1;
		*flag = argv[*i];
	}
	else if (!ft_strcmp(argv[*i], "--medium"))
	{
		*i += 1;
		*flag = argv[*i];
	}
	else if (!ft_strcmp(argv[*i], "--complex"))
	{
		*i += 1;
		*flag = argv[*i];
	}
	if (!ft_strcmp(argv[*i], "--bench"))
	{
		*i += 1;
		return (true);
	}
	return (false);
}

static char	*fill_tab(int argc, char **argv, char **flag, bool *bench_flag)
{
	char	*tmp;
	char	*tab;
	int		i;

	i = 1;
	tab = NULL;
	tmp = NULL;
	*bench_flag = flag_search(argv, &i, flag);
	if (argc != 2 + i)
	{
		while (argv[i])
		{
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
		tab = argv[i];
	return (tab);
}

static bool	is_double(t_list *new_stack)
{
	t_list	*cmp;
	t_list	*tmp;
	int		i;

	tmp = new_stack;
	cmp = new_stack;
	while (new_stack)
	{
		i = 0;
		while (cmp)
		{
			if (cmp->content == new_stack->content)
				i++;
			cmp = cmp->next;
		}
		if (i >= 2)
			return (true);
		cmp = tmp;
		new_stack = new_stack->next;
	}
	return (false);
}

t_list	*get_tab(int argc, char **argv, char **flag, bool *bench_flag)
{
	t_list	*new_stack;
	char	*tab;

	tab = fill_tab(argc, argv, flag, bench_flag);
	if (!tab || ft_isdigit_prenium(tab))
	{
		if (tab)
			free(tab);
		ft_dprintf(1, "Error\n");
		return (NULL);
	}
	new_stack = ft_lstsplit(tab, ' ');
	if (is_double(new_stack))
	{
		free(new_stack);
		ft_dprintf(1, "Error\n");
		return (NULL);
	}
	free(tab);
	return (new_stack);
}
