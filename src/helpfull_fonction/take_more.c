/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   take_more.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 14:06:32 by qumessen          #+#    #+#             */
/*   Updated: 2026/11/29 14:07:20 by qumessen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../push_swap.h"

long int	take_more(t_list *tmp)
{
	long int	i;
	long int	j;
	long int	more;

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
