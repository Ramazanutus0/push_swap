/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap_push.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rautus <rautus@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:35:00 by rautus            #+#    #+#             */
/*   Updated: 2026/12/08 19:35:00 by rautus           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	op_sa(int *a, int na)
{
	int	tmp;

	if (na < 2)
		return ;
	tmp = a[0];
	a[0] = a[1];
	a[1] = tmp;
	write(1, "sa\n", 3);
}

void	op_pa(int *a, int *b, int *sz)
{
	int	i;

	if (sz[1] == 0)
		return ;
	i = sz[0];
	while (i > 0)
	{
		a[i] = a[i - 1];
		i--;
	}
	a[0] = b[0];
	sz[0]++;
	i = 0;
	while (i < sz[1] - 1)
	{
		b[i] = b[i + 1];
		i++;
	}
	sz[1]--;
	write(1, "pa\n", 3);
}

void	op_pb(int *a, int *b, int *sz)
{
	int	i;

	if (sz[0] == 0)
		return ;
	i = sz[1];
	while (i > 0)
	{
		b[i] = b[i - 1];
		i--;
	}
	b[0] = a[0];
	sz[1]++;
	i = 0;
	while (i < sz[0] - 1)
	{
		a[i] = a[i + 1];
		i++;
	}
	sz[0]--;
	write(1, "pb\n", 3);
}
