/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rradani <rradani@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 17:00:33 by rradani           #+#    #+#             */
/*   Updated: 2026/04/29 23:17:42 by rradani          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	if (power > 1)
		return (nb * ft_recursive_power (nb, power - 1));
	return (nb);
}
/*
#include <stdio.h>
int     main()
{
        int     n = 0;
        int     pow = 0;
        int     sum = ft_recursive_power(n, pow);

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
