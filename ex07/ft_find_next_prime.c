/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rradani <rradani@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 16:27:31 by rradani           #+#    #+#             */
/*   Updated: 2026/04/30 17:55:14 by rradani          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_find_next_prime(int nb);
int	ft_is_prime(int nb);
int	ft_sqrt(int nb);
/*
#include <stdio.h>
int	main()
{
	int	nb = 12;

	printf("next prime number given %d is %d\n", nb, ft_find_next_prime(nb));

	for (int i = 2; i < 100; i++)
	{
		if (ft_is_prime(i))
			printf("%d, \n",i);
	}
}*/

int	ft_find_next_prime(int nb)
{
	if (!(ft_is_prime(nb)))
		return (ft_find_next_prime(nb + 1));
	return (nb);
}

int	ft_is_prime(int nb)
{
	int	i;
	int	prime_fac;

	if (nb < 2)
		return (0);
	prime_fac = ft_sqrt(nb);
	i = 2;
	while (i <= prime_fac)
	{
		if (!(nb % i++))
			return (0);
	}
	return (1);
}

int	ft_sqrt(int nb)
{
	int	i;

	i = 2;
	while (i * i <= nb)
		i++;
	return (i - 1);
}
