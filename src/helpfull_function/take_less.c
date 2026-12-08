/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   take_less.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:53:21 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/06 15:04:32 by qumessen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../push_swap.h"

// find the less number in the list, and return is index in negatif if the index is below the half of the max index
int	take_less(t_list *tmp)
{
	int	i;
	int	j;
	int	less;

	i = 0;
	j = 0;
	less = tmp->content;
	while (tmp)
	{
		if (tmp->content < less)
		{
			less = tmp->content;
			i = j;
		}
		tmp = tmp->next;
		j++;
	}
	if (i > j / 2)
		i = i * -1;
	return (i);
}
