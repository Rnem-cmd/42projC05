/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rradani <rradani@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 17:00:33 by rradani           #+#    #+#             */
/*   Updated: 2026/04/29 22:51:16 by rradani          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
	if (nb > 1)
		return (nb * ft_recursive_factorial (nb - 1));
	return (nb);
}
/*
#include <stdio.h>
int	main()
{
	int	n = 0;
	int	fac = ft_recursive_factorial(n);
	
	if (!(n < 0))
		printf("%d! factorial is %d\n", n, fac);
	else
		printf("%d! is invalid factorial (%d)\n", n, fac);
}*/
