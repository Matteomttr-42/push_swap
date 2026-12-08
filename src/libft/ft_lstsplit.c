/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsplit.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42angouleme.fr> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:28:26 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/08 11:13:55 by qumessen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	len_remove_zero(char *str)
{
	int	len;
	int	i;

	len = 0;
	i = 0;
	if (str[i] == '-')
		len++;
	while (str[i + len] == '0' || str[i] == '+')
		i++;
	while (str[i + len])
		len++;
	return (len);
}

static char	*get_word(char *str, int len)
{
	char	*tmp;
	int		i;
	int		j;

	i = 0;
	j = 0;
	tmp = ft_calloc(sizeof(char), (len + 1));
	if (!tmp)
		return (NULL);
	if (str[i] == '-')
	{
		tmp[j] = str[i];
		j++;
	}
	while (str[i + j] == '0' || str[i] == '+')
		i++;
	while (str[i + j])
	{
		tmp[j] = str[i + j];
		j++;
	}
	if (!ft_strcmp(tmp, "\0\0") || !ft_strcmp(tmp, "-\0\0"))
		ft_strcpy(tmp, "0\0");
	return (tmp);
}

static char	*remove_zero(char *str)
{
	int		len;
	char	*tmp;

	if (!str)
		return (NULL);
	len = len_remove_zero(str);
	if (len == 0)
		len++;
	tmp = get_word(str, len);
	free(str);
	return (tmp);
}

static int	ft_add_word(t_list **lst, char const *s, int start, int len)
{
	char	*word;
	t_list	*node;
	long	nbr;
	char	*tmp;

	word = remove_zero(ft_substr(s, start, len));
	if (!word)
		return (0);
	nbr = ft_atoi(word);
	tmp = ft_itoa(nbr);
	if (ft_strcmp(word, tmp))
	{
		free(word);
		free(tmp);
		return (0);
	}
	free(tmp);
	node = ft_lstnew(nbr);
	free(word);
	if (!node)
		return (0);
	ft_lstadd_back(lst, node);
	return (1);
}

/* Split a string by a delimiter into a linked list. */
t_list	*ft_lstsplit(char const *s, char c)
{
	t_list	*lst;
	int		i;
	int		start;

	if (!s)
		return (NULL);
	lst = NULL;
	i = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			if (!ft_add_word(&lst, s, start, i - start))
			{
				ft_free(lst);
				return (NULL);
			}
		}
		else
			i++;
	}
	return (lst);
}
