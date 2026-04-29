/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rradani <rradani@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 17:00:33 by rradani           #+#    #+#             */
/*   Updated: 2026/04/29 22:44:57 by rradani          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	sum;

	sum = nb;
	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
	while (nb > 1)
		sum *= --nb;
	return (sum);
}
/*
#include <stdio.h>
int	main()
{
	int	n = 5;
	int	fac = ft_iterative_factorial(n);

	if (!(n < 0))
		printf("%d! factorial is %d\n", n, fac);
	else
		printf("%d! is invalid number (%d)\n", n,fac);
}*/
