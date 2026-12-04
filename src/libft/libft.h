/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mamatter <mamatter@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:06:08 by mamatter          #+#    #+#             */
/*   Updated: 2026/12/01 17:23:32 by qumessen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

/* inclusion of necessary libraries */
# include <unistd.h>
# include <stdlib.h>

/* Structure of the linked list t_list */
typedef struct s_list
{
	int				index;
	int				content;
	struct s_list	*next;
}	t_list;

/* Constants */
# define HEX_LOW "0123456789abcdef"
# define HEX_UP "0123456789ABCDEF"

/* Function of the first part */
size_t			ft_strlen(const char *s);
void			ft_bzero(void *s, size_t n);
char			*ft_strchr(const char *s, int c);
int				ft_atoi(const char *nptr);
void			*ft_calloc(size_t nmemb, size_t size);
char			*ft_strdup(const char *s);

/* Function of the second part */
char			*ft_substr(char const *s, unsigned int start, size_t len);
char			*ft_strjoin(char const *s1, char const *s2);
char			**ft_split(char const *s, char c);
char			*ft_itoa(int n);
int				ft_putchar_fd(char c, int fd);
int				ft_putstr_fd(char *s, int fd);
int				ft_putendl_fd(char *s, int fd);
int				ft_putnbr_fd(int n, int fd);

/* Function of the third part */
t_list			*ft_lstnew(int content);
unsigned int	ft_lstsize(t_list *lst);
t_list			*ft_lstlast(t_list *lst);
void			ft_lstadd_back(t_list **lst, t_list *new_lst);

/* optional feature to add personally */
char			*ft_strcat(char *dest, const char *src);
int				ft_putunbr_fd(unsigned int n, int fd);
int				ft_puthexa_fd(unsigned long n, int fd, char *base);
int				ft_putptr_fd(void *p, int fd);
int				ft_putbits_fd(unsigned char c, int fd);
int				ft_strcmp(const char *s1, const char *s2);
t_list			*ft_lstsplit(char const *s, char c);
char			*ft_strcpy(char *dest, const char *src);
void			ft_free(t_list *lst);

#endif
