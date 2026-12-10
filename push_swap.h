/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abait-br <abait-br@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 16:12:46 by abait-br          #+#    #+#             */
/*   Updated: 2026/12/10 18:16:21 by abait-br         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "get_next_line/get_next_line.h"
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define S_ADAPTIVE 0
# define S_SIMPLE 1
# define S_MEDIUM 2
# define S_COMPLEX 3

# define OP_SA 0
# define OP_SB 1
# define OP_SS 2
# define OP_PA 3
# define OP_PB 4
# define OP_RA 5
# define OP_RB 6
# define OP_RR 7
# define OP_RRA 8
# define OP_RRB 9
# define OP_RRR 10

typedef struct s_stats
{
	int				counts[11];
	int				total;
	int				silent;
}					t_stats;

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node			*head;
	t_node			*tail;
	t_stats			*stats;
	int				size;
}					t_stack;

void				add_back(t_stack *stack, t_node *new);
void				add_front(t_stack *stack, t_node *new);
t_node				*remove_front(t_stack *stack);
t_node				*remove_back(t_stack *stack);
void				pa(t_stack *a, t_stack *b);
void				pb(t_stack *a, t_stack *b);
void				sa(t_stack *a);
void				sb(t_stack *b);
void				ss(t_stack *a, t_stack *b);
void				ra(t_stack *a);
void				rb(t_stack *b);
void				rr(t_stack *a, t_stack *b);
void				rra(t_stack *a);
void				rrb(t_stack *b);
void				rrr(t_stack *a, t_stack *b);
void				init_stacks(t_stack *a, t_stack *b, t_stats *stats);
t_node				*new_node(int value);
int					is_valid_int(const char *str);
long				get_digit(const char *nptr);
int					parse_args(t_stack *a, int argc, char **argv);
void				free_stack(t_stack *stack);
int					has_duplicate(t_stack *stack, int value);
char				**ft_split(char const *s, char c);
void				*ft_memcpy(void *dest, const void *src, size_t n);
void				simple_sort(t_stack *a, t_stack *b);
int					is_sorted(t_stack *a);
void				free_stack(t_stack *stack);
void				ft_sort_int_tab(int *tab, int size);
int					get_rank(int value, int *arr, int size);
void				complex_sort(t_stack *a, t_stack *b);
void				count_op(t_stack *stack, int op);
void				ft_putchar_fd(char c, int fd);
void				ft_putchar_fd(char c, int fd);
void				ft_putstr_fd(const char *s, int fd);
void				ft_putnbr_fd(int n, int fd);
void				print_bench(t_stats *stats, double disorder,
						char *strategy);
void				init_stack(t_stack *stack);
double				compute_disorder(t_stack *a);
char				*get_next_line(int fd, char **scraps);
char				*trim_newline(char *line);
int					read_instructions(t_stack *a, t_stack *b);
void				execute_instruction(char *line, t_stack *a, t_stack *b);
int					is_alike(char *line, const char *op);
void				assign_ranks(t_stack *a);
void				sort_three(t_stack *a);
void				sort_five(t_stack *a, t_stack *b);

void				adaptive_sort(t_stack *a, t_stack *b, double disorder);

int					ft_strcmp(const char *s1, const char *s2);
int					parse_flags(int argc, char **argv, int *strat, int *bench);
void				medium_sort(t_stack *a, t_stack *b);
void				run_sort(t_stack *a, t_stack *b, int strat, int bench);
int					small_sort(t_stack *a, t_stack *b);

#endif
