/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstfirst.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:25:11 by mamatter          #+#    #+#             */
/*   Updated: 2026/11/30 16:27:48 by mamatter         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* Returns the first node. */
t_list	*ft_lstfirst(t_list *lst)
{
	if (!lst)
		return (0);
	while (lst->previous)
		lst = lst->previous;
	return (lst);
}
