/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qumessen <marvin@d42.fr>                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:06:25 by qumessen          #+#    #+#             */
/*   Updated: 2026/12/08 14:45:38 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "../../push_swap.h"

void	push(t_list **add, t_list **taken, char *lst_char, t_count *lst_arg)
{
	t_list	*tmp;

	if (!*taken)
		return ;
	tmp = *taken;
	*taken = (*taken)->next;
	tmp->next = *add;
	*add = tmp;
	ft_dprintf(1, "%s\n", lst_char);
	ft_save(lst_char, lst_arg);
	return ;
}
