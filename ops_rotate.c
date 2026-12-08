/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rautus <rautus@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:35:00 by rautus            #+#    #+#             */
/*   Updated: 2026/12/08 19:35:00 by rautus           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	op_ra(int *a, int na, int print)
{
	int	tmp;
	int	i;

	if (na < 2)
		return ;
	tmp = a[0];
	i = 0;
	while (i < na - 1)
	{
		a[i] = a[i + 1];
		i++;
	}
	a[na - 1] = tmp;
	if (print)
		write(1, "ra\n", 3);
}

void	op_rb(int *b, int nb, int print)
{
	int	tmp;
	int	i;

	if (nb < 2)
		return ;
	tmp = b[0];
	i = 0;
	while (i < nb - 1)
	{
		b[i] = b[i + 1];
		i++;
	}
	b[nb - 1] = tmp;
	if (print)
		write(1, "rb\n", 3);
}

void	op_rr(int *a, int *b, int *sz)
{
	if (sz[0] < 2 || sz[1] < 2)
		return ;
	op_ra(a, sz[0], 0);
	op_rb(b, sz[1], 0);
	write(1, "rr\n", 3);
}
