/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   take_less.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:53:21 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/02 14:39:08 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../push_swap.h"

// trouve la plus petite valeur de la liste, renvoie sont index 
// (en negatif si elle se trouve a plus de la moitier de la liste complete)
long int	take_less(t_list *tmp)
{
	long int	i;
	long int	j;
	long int	less;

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
