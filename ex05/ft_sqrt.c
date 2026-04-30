/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rradani <rradani@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 16:10:40 by rradani           #+#    #+#             */
/*   Updated: 2026/04/30 17:13:36 by rradani          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	i;

	if (nb < 0)
		return (0);
	i = 0;
	while (i <= nb)
	{
		if (i * i == nb)
			return (i);
		i++;
	}
	return (0);
}
/*
#include <stdio.h>
int	main()
{
	int	nb = 25;
	int	ret_val = ft_sqrt(nb);

	if (ret_val)
		printf("sqrt of %d is %d\n", nb, ret_val);
	else
		printf("number does not exist or is an irrational number (%d)\n", nb);
}*/
