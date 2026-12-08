/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rev_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rautus <rautus@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:35:00 by rautus            #+#    #+#             */
/*   Updated: 2026/12/08 19:35:00 by rautus           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	op_rra(int *a, int na, int print)
{
	int	tmp;
	int	i;

	if (na < 2)
		return ;
	tmp = a[na - 1];
	i = na - 1;
	while (i > 0)
	{
		a[i] = a[i - 1];
		i--;
	}
	a[0] = tmp;
	if (print)
		write(1, "rra\n", 4);
}

void	op_rrb(int *b, int nb, int print)
{
	int	tmp;
	int	i;

	if (nb < 2)
		return ;
	tmp = b[nb - 1];
	i = nb - 1;
	while (i > 0)
	{
		b[i] = b[i - 1];
		i--;
	}
	b[0] = tmp;
	if (print)
		write(1, "rrb\n", 4);
}

void	op_rrr(int *a, int *b, int *sz)
{
	if (sz[0] < 2 || sz[1] < 2)
		return ;
	op_rra(a, sz[0], 0);
	op_rrb(b, sz[1], 0);
	write(1, "rrr\n", 4);
}
