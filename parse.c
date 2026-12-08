/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rautus <rautus@student.42istanbul.com.tr>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:35:00 by rautus            #+#    #+#             */
/*   Updated: 2026/12/08 19:35:00 by rautus           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_str_tokens(const char *s)
{
	int	j;
	int	count;

	j = 0;
	count = 0;
	while (s[j] != '\0')
	{
		while (s[j] != '\0' && is_space(s[j]))
			j++;
		if (s[j] != '\0')
			count++;
		while (s[j] != '\0' && !is_space(s[j]))
			j++;
	}
	return (count);
}

int	count_all_tokens(int argc, char **argv)
{
	int	i;
	int	arg_tokens;
	int	total;

	total = 0;
	i = 1;
	while (i < argc)
	{
		arg_tokens = count_str_tokens(argv[i]);
		if (arg_tokens == 0)
			return (-1);
		total += arg_tokens;
		i++;
	}
	return (total);
}

static int	parse_token(const char *s, int *idx, int *err)
{
	long	res;
	int		sign;

	sign = 1;
	if (s[*idx] == '+' || s[*idx] == '-')
	{
		if (s[*idx] == '-')
			sign = -1;
		(*idx)++;
	}
	if (s[*idx] < '0' || s[*idx] > '9')
		*err = 1;
	res = 0;
	while (s[*idx] != '\0' && !is_space(s[*idx]))
	{
		if (s[*idx] < '0' || s[*idx] > '9')
			*err = 1;
		res = res * 10 + (s[*idx] - '0');
		if ((sign == 1 && res > INT_MAX)
			|| (sign == -1 && res > (long)INT_MAX + 1))
			*err = 1;
		(*idx)++;
	}
	return ((int)(sign * res));
}

static int	parse_str(const char *s, int *a, int *k)
{
	int	j;
	int	err;

	j = 0;
	err = 0;
	while (s[j] != '\0')
	{
		while (s[j] != '\0' && is_space(s[j]))
			j++;
		if (s[j] != '\0')
		{
			a[*k] = parse_token(s, &j, &err);
			if (err)
				return (0);
			(*k)++;
		}
	}
	return (1);
}

int	parse_args(int argc, char **argv, int *a)
{
	int	i;
	int	k;

	k = 0;
	i = 1;
	while (i < argc)
	{
		if (!parse_str(argv[i], a, &k))
			return (0);
		i++;
	}
	return (1);
}
