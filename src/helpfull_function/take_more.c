/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   take_more.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 14:06:32 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/06 15:04:51 by qumessen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../push_swap.h"

// find the biggest number in the list, and return is index in negatif if the index is below the half of the max index
int	take_more(t_list *tmp)
{
	int	i;
	int	j;
	int	more;

	i = 0;
	j = 0;
	more = tmp->content;
	while (tmp)
	{
		if (tmp->content > more)
		{
			more = tmp->content;
			i = j;
		}
		tmp = tmp->next;
		j++;
	}
	if (i > j / 2)
		i = i * -1;
	return (i);
}
