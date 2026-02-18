/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: manuelfe <manuelfe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/22 19:18:13 by manuelfe          #+#    #+#             */
/*   Updated: 2025/03/18 20:49:02 by manuelfe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# ifndef MAX_INT
#  define MAX_INT 2147483647
# endif
# ifndef MIN_INT
#  define MIN_INT -2147483648
# endif
# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>
# include <unistd.h>

typedef struct s_node
{
	int				content;
	int				index;
	struct s_node	*next;
}	t_node;

size_t	ft_words(const char *s, char c);
void	ft_free_str(char **str);
int		ft_fill_args_string(char **argv, t_node **stack);
char	**ft_fill_res(const char *s, char **res, char c);
char	**ft_split(const char *s, char c);

int		ft_strlen(const char *s);
size_t	ft_strlcpy(char *dst, const char *src, size_t size);
char	*ft_substr(char const *s, unsigned int start, size_t len);

int		ft_isdigit(int c);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
long	ft_atoi(const char *nptr);

void	ft_error(void);
void	ft_free_args(char **s);
int		ft_is_sorted(t_node **stack);
void	ft_lstclear(t_node **lst);

void	ft_check_args(int argc, char **argv);
int		ft_isnumber(char *s);
int		ft_repeat(long num, char **args, int pos);

int		ft_fill_stack(int argc, char **argv, t_node **stack);
void	ft_print_list(t_node **stack);
void	ft_lstadd_back(t_node **lst, t_node *new);
t_node	*ft_lstnew(int number);
t_node	*ft_lstlast(t_node *lst);
int		ft_lstsize(t_node **stack);
void	ft_free_stack(t_node **s_a, t_node **s_b);

int		ft_swap(t_node **stack);
int		ft_push(t_node **stack_a, t_node **stack_b);
int		ft_rotate(t_node **stack);
int		ft_reverse_rotate(t_node **stack);
int		sx(t_node **stack, int a_b);
int		ss(t_node **stack_a, t_node **stack_b);
int		pa(t_node **stack_a, t_node **stack_b);
int		pb(t_node **stack_a, t_node **stack_b);
int		rx(t_node **stack, int a_b);
int		rr(t_node **stack_a, t_node **stack_b);
int		rrx(t_node **stack, int a_b);
int		rrr(t_node **stack_a, t_node **stack_b);

void	ft_index_stack(t_node **stack, int *order);
int		*ft_order(int *order, int size);
int		ft_top(t_node **stack);
t_node	*ft_find(t_node **stack, int number);
int		*ft_fill_array(t_node **stack);
void	ft_short_sort(t_node **stack_a);
void	ft_sort_four(t_node **stack_a, t_node **stack_b);
void	ft_sort_five(t_node **stack_a, t_node **stack_b);
void	ft_sort_long(t_node **stack_a, t_node **stack_b);
int		ft_min(t_node **stack);
#endif
