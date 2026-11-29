/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_lst.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 13:58:34 by qumessen          #+#    #+#             */
/*   Updated: 2026/11/29 13:59:02 by qumessen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../push_swap.h"
#include <stdio.h>

void	print_lst(t_list *lst)
{
	while (1)
	{
		printf("[%d]\n", lst->content);
		lst = lst->next;
		if (lst->next == NULL)
		{
			printf("[%d]\n", lst->content);
			printf("{NULL}");
			break ;
		}
	}
	printf("\n");
}
