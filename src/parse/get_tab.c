/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_tab.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:44:03 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/04 10:09:00 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

static int	ft_isdigit_prenium(char *tab, t_count *flag)
{
	int	j;

	j = 0;
	while (tab[j])
	{
		if (((tab[j] != ' ')
				&& !(tab[j] >= '0' && tab[j] <= '9')
				&& !((tab[j] == '-' || tab[j] == '+')
					&& (tab[j + 1] >= '0' && tab[j + 1] <= '9')))
			|| ((tab[j] >= '0' && tab[j] <= '9')
				&& (tab[j + 1] == '-' || tab[j + 1] == '+')
				&& (tab[j + 2] >= '0' && tab[j + 2] <= '9')))
			return (1);
		j++;
	}
	if ((flag->simple && (flag->medium || flag->complex || flag->adaptive))
		|| (flag->medium && (flag->complex || flag->simple || flag->adaptive))
		|| (flag->complex && (flag->medium || flag->simple || flag->adaptive))
		|| (flag->adaptive && (flag->medium || flag->simple || flag->complex)))
		return (1);
	return (0);
}

static char	*is_flag(char *str, char *tab)
{
	char	*tmp;

	if (!ft_strcmp(str, "--complex")
		|| !ft_strcmp(str, "--simple")
		|| !ft_strcmp(str, "--medium")
		|| !ft_strcmp(str, "--bench")
		|| !ft_strcmp(str, "--count_only")
		|| !ft_strcmp(str, "--adaptive"))
		return (tab);
	{
		tmp = ft_strjoin(tab, str);
		free(tab);
		tab = tmp;
		tmp = ft_strjoin(tab, " ");
		free(tab);
		tab = tmp;
	}
	return (tab);
}

static char	*fill_tab(int argc, char **argv)
{
	char	*tmp;
	char	*tab;
	int		i;

	i = 1;
	tab = NULL;
	tmp = NULL;
	if (argc >= 2)
	{
		while (argv[i])
		{
			if (!ft_strcmp(argv[i], " ") || !ft_strcmp(argv[i], ""))
				return (NULL);
			tab = is_flag(argv[i], tab);
			i++;
		}
	}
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

t_list	*get_tab(int argc, char **argv, t_count *flag)
{
	t_list	*new_stack;
	char	*tab;

	flag_search(argv, flag);
	tab = fill_tab(argc, argv);
	if (!tab || ft_isdigit_prenium(tab, flag))
	{
		if (tab)
			free(tab);
		ft_dprintf(2, "Error\n");
		return (NULL);
	}
	new_stack = ft_lstsplit(tab, ' ');
	if (is_double(new_stack) || !new_stack)
	{
		if (new_stack)
			ft_free(new_stack);
		free(tab);
		ft_dprintf(2, "Error\n");
		return (NULL);
	}
	free(tab);
	return (new_stack);
}
