/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rradani <rradani@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 17:00:33 by rradani           #+#    #+#             */
/*   Updated: 2026/04/29 23:10:45 by rradani          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	sum;

	sum = nb;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	while (power > 1)
	{
		sum *= nb;
		power--;
	}
	return (sum);
}
/*
#include <stdio.h>
int	main()
{
	int	n = 5;
	int	pow = 3;
	int	sum = ft_iterative_power(n, pow);
	
	if (!(pow < 0))
	{
		if (!(pow % 2))
			printf("%d to the power of %d is %d\n", n, pow, sum);
		else 
			printf("%d to the power of %d is -%d\n", n, pow, sum);
	}
	else
		printf("%d power can't be negative (%d)", pow, sum);
}*/
